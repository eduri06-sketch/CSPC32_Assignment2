#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "platform.h"

Platform* platform = NULL;

Platform* createPlatform() {
    if (platform == NULL) {
        platform = (Platform*)malloc(sizeof(Platform));
        platform->posts = NULL;
        platform->lastViewedPost = NULL;
        printf("Platform created successfully.\n");
    }
    return platform;
}

bool addPost(char* username, char* caption) {
    if (!platform) return false;
    Post* newPost = createPost(username, caption);
    if (!newPost) return false;

    newPost->next = platform->posts;
    platform->posts = newPost;
    platform->lastViewedPost = newPost;

    printf("Post added successfully by %s.\n", username);
    return true;
}

bool deletePost(int n) {
    if (!platform || !platform->posts) return false;

    Post* curr = platform->posts;
    Post* prev = NULL;

    for (int i = 1; curr && i < n; i++) {
        prev = curr;
        curr = curr->next;
    }

    if (!curr) return false;

    if (prev) prev->next = curr->next;
    else platform->posts = curr->next;

    freePost(curr);
    printf("Post %d deleted successfully.\n", n);
    return true;
}

Post* viewPost(int n) {
    if (!platform) return NULL;
    Post* curr = platform->posts;
    for (int i = 1; curr && i < n; i++)
        curr = curr->next;
    if (!curr) {
        printf("Post %d does not exist.\n", n);
        return NULL;
    }
    platform->lastViewedPost = curr;
    printf("%s %s\n", curr->username, curr->caption);
    return curr;
}

Post* currPost() {
    if (!platform) return NULL;
    if (!platform->lastViewedPost)
        platform->lastViewedPost = platform->posts;
    return platform->lastViewedPost;
}

Post* nextPost() {
    if (!platform || !platform->lastViewedPost) return NULL;

    Post* curr = platform->posts;
    Post* prev = NULL;

    while (curr && curr != platform->lastViewedPost) {
        prev = curr;
        curr = curr->next;
    }

    if (!prev) {
        printf("Next post does not exist.\n");
        return NULL;
    }

    platform->lastViewedPost = prev;
    printf("%s %s\n", prev->username, prev->caption);
    return prev;
}

Post* previousPost() {
    if (!platform || !platform->lastViewedPost) return NULL;

    Post* curr = platform->posts;

    if (platform->lastViewedPost == platform->posts) {
        printf("Previous post does not exist.\n");
        return NULL;
    }

    while (curr && curr->next != platform->lastViewedPost)
        curr = curr->next;

    if (!curr) return NULL;
    platform->lastViewedPost = curr->next;
    printf("%s %s\n", curr->username, curr->caption);
    return curr;
}

bool addComment(char* username, char* content) {
    if (!platform || !platform->lastViewedPost) return false;
    Comment* newComment = createComment(username, content);
    if (!newComment) return false;

    Comment* temp = platform->lastViewedPost->comments;
    if (!temp) {
        platform->lastViewedPost->comments = newComment;
    } else {
        while (temp->next) temp = temp->next;
        temp->next = newComment;
    }
    printf("Comment added by %s.\n", username);
    return true;
}

bool deleteComment(int n) {
    if (!platform || !platform->lastViewedPost || !platform->lastViewedPost->comments)
        return false;

    Comment* curr = platform->lastViewedPost->comments;
    Comment* prev = NULL;

    for (int i = 1; curr && i < n; i++) {
        prev = curr;
        curr = curr->next;
    }

    if (!curr) return false;

    if (prev) prev->next = curr->next;
    else platform->lastViewedPost->comments = curr->next;

    freeComment(curr);
    printf("Comment %d deleted successfully.\n", n);
    return true;
}

Comment* viewComments() {
    if (!platform || !platform->lastViewedPost) return NULL;
    Comment* temp = platform->lastViewedPost->comments;
    int c = 1;
    while (temp) {
        printf("%s %s\n", temp->username, temp->content);
        Reply* r = temp->replies;
        while (r) {
            printf("   %s %s\n", r->username, r->content);
            r = r->next;
        }
        temp = temp->next;
        c++;
    }
    return platform->lastViewedPost->comments;
}

// BONUS FUNCTIONS

bool addReply(char* username, char* content, int commentNum) {
    if (!platform || !platform->lastViewedPost) return false;

    Comment* temp = platform->lastViewedPost->comments;
    for (int i = 1; temp && i < commentNum; i++)
        temp = temp->next;

    if (!temp) {
        printf("Comment %d does not exist.\n", commentNum);
        return false;
    }

    Reply* newReply = createReply(username, content);
    if (!newReply) return false;

    if (!temp->replies)
        temp->replies = newReply;
    else {
        Reply* r = temp->replies;
        while (r->next) r = r->next;
        r->next = newReply;
    }

    printf("Reply added by %s to comment %d.\n", username, commentNum);
    return true;
}

bool deleteReply(int commentNum, int replyNum) {
    if (!platform || !platform->lastViewedPost) return false;

    Comment* c = platform->lastViewedPost->comments;
    for (int i = 1; c && i < commentNum; i++)
        c = c->next;

    if (!c || !c->replies) return false;

    Reply* curr = c->replies;
    Reply* prev = NULL;

    for (int i = 1; curr && i < replyNum; i++) {
        prev = curr;
        curr = curr->next;
    }

    if (!curr) return false;

    if (prev) prev->next = curr->next;
    else c->replies = curr->next;

    freeReply(curr);
    printf("Reply %d deleted from comment %d.\n", replyNum, commentNum);
    return true;
}


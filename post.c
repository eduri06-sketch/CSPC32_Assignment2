#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "post.h"

Post* createPost(char* username, char* caption) {
    Post* newPost = (Post*)malloc(sizeof(Post));
    if (!newPost) return NULL;

    strcpy(newPost->username, username);
    strcpy(newPost->caption, caption);
    newPost->comments = NULL;
    newPost->next = NULL;

    return newPost;
}

void freePost(Post* post) {
    if (!post) return;

    Comment* c = post->comments;
    while (c) {
        Comment* temp = c->next;
        freeComment(c);
        c = temp;
    }
    free(post);
}

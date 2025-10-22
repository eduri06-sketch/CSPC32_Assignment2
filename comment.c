#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "comment.h"

Comment* createComment(char* username, char* content) {
    Comment* newComment = (Comment*)malloc(sizeof(Comment));
    if (!newComment) return NULL;

    strcpy(newComment->username, username);
    strcpy(newComment->content, content);
    newComment->replies = NULL;
    newComment->next = NULL;

    return newComment;
}

void freeComment(Comment* comment) {
    if (!comment) return;
    Reply* r = comment->replies;
    while (r) {
        Reply* temp = r->next;
        freeReply(r);
        r = temp;
    }
    free(comment);
}


#ifndef COMMENT_H
#define COMMENT_H

#include "reply.h"

typedef struct Comment {
    char username[50];
    char content[200];
    struct Reply* replies;   
    struct Comment* next;
} Comment;


Comment* createComment(char* username, char* content);
void freeComment(Comment* comment);

#endif


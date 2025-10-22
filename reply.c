#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "reply.h"

Reply* createReply(char* username, char* content) {
    Reply* newReply = (Reply*)malloc(sizeof(Reply));
    if (!newReply) return NULL;

    strcpy(newReply->username, username);
    strcpy(newReply->content, content);
    newReply->next = NULL;

    return newReply;
}

void freeReply(Reply* reply) {
    if (reply)
        free(reply);
}

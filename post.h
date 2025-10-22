#ifndef POST_H
#define POST_H
#include "comment.h"

typedef struct Post {
    char username[50];
    char caption[200];
    struct Comment* comments;
    struct Post* next;
} Post;


Post* createPost(char* username, char* caption);
void freePost(Post* post);

#endif

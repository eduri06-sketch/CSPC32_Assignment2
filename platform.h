#ifndef PLATFORM_H
#define PLATFORM_H

#include <stdbool.h>
#include "post.h"

typedef struct Platform {
    Post* posts;
    Post* lastViewedPost;
} Platform;


Platform* createPlatform();
bool addPost(char* username, char* caption);
bool deletePost(int n);
Post* viewPost(int n);
Post* currPost();
Post* nextPost();
Post* previousPost();
bool addComment(char* username, char* content);
bool deleteComment(int n);
Comment* viewComments();


bool addReply(char* username, char* content, int commentNum);
bool deleteReply(int commentNum, int replyNum);

#endif


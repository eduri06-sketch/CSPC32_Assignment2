#include <stdio.h>
#include <string.h>
#include "platform.h"

int main() {
    char command[50];
    while (1) {
        scanf("%s", command);

        if (strcmp(command, "create") == 0) {
            scanf("%s", command);
            if (strcmp(command, "platform") == 0)
                createPlatform();
        } 
        else if (strcmp(command, "add") == 0) {
            scanf("%s", command);
            if (strcmp(command, "post") == 0) {
                char user[50], caption[200];
                scanf("%s %s", user, caption);
                addPost(user, caption);
            } 
            else if (strcmp(command, "comment") == 0) {
                char user[50], content[200];
                scanf("%s %s", user, content);
                addComment(user, content);
            } 
            else if (strcmp(command, "reply") == 0) {
                char user[50], content[200];
                int n;
                scanf("%s %s %d", user, content, &n);
                addReply(user, content, n);
            }
        }
        else if (strcmp(command, "delete") == 0) {
            scanf("%s", command);
            if (strcmp(command, "post") == 0) {
                int n;
                scanf("%d", &n);
                deletePost(n);
            } 
            else if (strcmp(command, "comment") == 0) {
                int n;
                scanf("%d", &n);
                deleteComment(n);
            } 
            else if (strcmp(command, "reply") == 0) {
                int n, m;
                scanf("%d %d", &n, &m);
                deleteReply(n, m);
            }
        }
        else if (strcmp(command, "view") == 0) {
            scanf("%s", command);
            if (strcmp(command, "post") == 0) {
                int n;
                scanf("%d", &n);
                viewPost(n);
            } else if (strcmp(command, "comments") == 0) {
                viewComments();
            }
        }
        else if (strcmp(command, "current") == 0) {
            Post* p = currPost();
            if (p) printf("%s %s\n", p->username, p->caption);
        }
        else if (strcmp(command, "next") == 0) {
            nextPost();
        }
        else if (strcmp(command, "previous") == 0) {
            previousPost();
        }
        else if (strcmp(command, "exit") == 0) {
            printf("Exiting...\n");
            break;
        }
    }
    return 0;
}


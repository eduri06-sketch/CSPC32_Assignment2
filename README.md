# CSPC32 - Assignment 2 (Task #2a)
## Social Media Platform ADT in C

 Rithika P N  
106124100  
 CSPC32 – Data Structures  



## Description

This project implements a **Social Media Platform Abstract Data Type (ADT)** using the C programming language.  
The platform simulates features similar to a social media app where users can:

- Add and delete posts  
- Add and delete comments on posts  
- (Bonus) Add and delete replies to comments  
- Navigate between posts (current, next, previous)  
- View all comments and replies on a post  

The program runs entirely through **command-line inputs** (terminal) 



##  File Structure

CSPC32_Assignment2/
├── main.c
├── platform.c
├── platform.h
├── post.c
├── post.h
├── comment.c
├── comment.h
├── reply.c
├── reply.h
├── Makefile
└── README.md





## Compilation and Execution


```bash
make
To run the program:

bash
Copy code
./main
To clean the build files:

bash
Copy code
make clean
Functionality Overview
Platform ADT
Stores a list of posts and keeps track of the last viewed post.

Acts as the central controller for all operations.

Post ADT
Each post stores:

Username of the poster

Caption (text)

Linked list of comments

Comment ADT
Each comment stores:

Username of the commenter

Comment text

Linked list of replies (Bonus)

Reply ADT (Bonus)
Each reply stores:

Username of the person replying

Reply text

Supported Commands (for main.c)
pgsql
Copy code
create platform
add post <username> <caption>
delete post <n>
view post <n>
current
next
previous
add comment <username> <content>
delete comment <n>
view comments
add reply <username> <content> <comment_number>   (Bonus)
delete reply <comment_number> <reply_number>      (Bonus)
exit
 Example Input / Output
Example Input:

pgsql
Copy code
create platform
add post user1 caption1
add post user2 caption2
view post 1
add comment user1 nice
add reply user2 thanks 1
view comments
exit
Example Output:

vbnet
Copy code
Platform created successfully.
Post added successfully by user1.
Post added successfully by user2.
user1 caption1
Comment added by user1.
Reply added by user2 to comment 1.
user1 nice
   user2 thanks
Exiting...

Assumptions

Each username, caption, and comment is a single word (no spaces).

Input commands follow lowercase format exactly as shown.

Replies are part of the bonus section and not mandatory for base marks.

The platform maintains posts in the order they were added.

Invalid inputs print error messages (e.g., “Post does not exist.”).

Submission Notes

This project follows full modularity as required: each ADT is implemented in its own .c and .h file.

The Makefile compiles all modules together.

The README.md lists assumptions and usage details.

A separate Git.docx file contains the GitHub repository link for evaluation.


Created by Rithika P N for
CSPC32 - Data Structures Assignment 2 (Task #2a)
Academic Year: 2025
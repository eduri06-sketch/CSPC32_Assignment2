all: main

main: main.c platform.c post.c comment.c reply.c
	gcc main.c platform.c post.c comment.c reply.c -o main

clean:
	rm -f main

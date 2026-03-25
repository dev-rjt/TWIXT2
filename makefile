CC = gcc
SRCS = main.c win.c autolink.c links.c game.c board.c 

run: main
	./main

main: $(SRCS)
	$(CC) $(SRCS) -o main
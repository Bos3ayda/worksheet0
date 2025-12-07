# Makefile for Worksheet 0

CC = gcc
CFLAGS = -Wall -Wextra -std=c11

# List all executables we want to build
PROGRAMS = arrays_equal \
           hello_world \
           pointers_basics \
           print_2d_array \
           sum_from_file \
           tictactoe

all: $(PROGRAMS)

arrays_equal: arrays_equal.c
	$(CC) $(CFLAGS) arrays_equal.c -o arrays_equal

hello_world: hello_world.c
	$(CC) $(CFLAGS) hello_world.c -o hello_world

pointers_basics: pointers_basics.c
	$(CC) $(CFLAGS) pointers_basics.c -o pointers_basics

print_2d_array: print_2d_array.c
	$(CC) $(CFLAGS) print_2d_array.c -o print_2d_array

sum_from_file: sum_from_file.c
	$(CC) $(CFLAGS) sum_from_file.c -o sum_from_file

tictactoe: tictoemain.c game.c game.h
	$(CC) $(CFLAGS) tictoemain.c game.c -o tictactoe

clean:
	rm -f $(PROGRAMS)

.PHONY: all clean
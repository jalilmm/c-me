CC = gcc
CFLAGS = -Wall -Wextra -Werror -pedantic -std=c23
OBJECTS = basics/array.o algortihms/linear_search.o

array_demo: $(OBJECTS)
	$(CC) $(OBJECTS) -o array_demo

$(OBJECTS): Makefile

basics/array.o algortihms/linear_search.o: algortihms/linear_search.h

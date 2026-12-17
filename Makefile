
NAME := xshadowbind

CC := gcc
CFLAGS := -Wall -lX11 -lXi
SOURCES := src/*.h src/*.c
VERSION := 1.0

.PHONY: build run clean

build:
	$(CC) $(CFLAGS) -DPROGRAM_VERSION=\"1.0\" $(SOURCES) -o $(NAME)

run: build
	./$(NAME)

clean:
	rm $(NAME)

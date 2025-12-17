CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGET = sumarray
SOURCES = main.c utils1.c utils2.c utils3.c utils_standard.c
OBJECTS = $(SOURCES:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS)

%.o: %.c utils.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(TARGET)

.PHONY: all clean


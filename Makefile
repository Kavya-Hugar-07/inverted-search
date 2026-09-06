CC := gcc
CFLAGS := -Wall -Wextra -std=gnu11

TARGET := a.out
SOURCES := create.c display.c exit.c inverted.c load.c main.c save.c search.c update.c
OBJECTS := $(SOURCES:.c=.o)
HEADER := inverted.h

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $(TARGET)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	@echo "Usage: ./$(TARGET) <file1.txt> <file2.txt> ..."

clean:
	$(RM) $(OBJECTS) $(TARGET)

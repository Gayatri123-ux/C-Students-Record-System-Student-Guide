CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = student

SOURCES = main.c add_end.c print.c count.c delete.c modify.c sort.c rev_print.c save.c load.c
OBJECTS = $(SOURCES:.c=.o)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS)

%.o: %.c header.h
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f $(OBJECTS) $(TARGET)


CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGET = pid_demo
SRCS = main.c pid.c
OBJS = main.o pid.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

main.o: main.c pid.h
	$(CC) $(CFLAGS) -c main.c

pid.o: pid.c pid.h
	$(CC) $(CFLAGS) -c pid.c

clean:
	rm -f $(OBJS) $(TARGET)

run: $(TARGET)
	./$(TARGET)

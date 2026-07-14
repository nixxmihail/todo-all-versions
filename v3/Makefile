
CC = gcc
CFLAGS = -Wall -Wextra -std=c11
OBJ = main.o todo.o
TARGET = todo

$(TARGET): $(OBJ)
    $(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

main.o: main.c todo.h
    $(CC) $(CFLAGS) -c main.c

todo.o: todo.c todo.h
    $(CC) $(CFLAGS) -c todo.c

clean:
ifeq ($(OS),Windows_NT)
    del /Q $(OBJ) $(TARGET).exe
else
    rm -f $(OBJ) $(TARGET)
endif

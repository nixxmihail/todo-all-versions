
# Ім'я виконуваного файлу
TARGET = todo

# Компілятор і флаги
CC = gcc
CFLAGS = -Wall -Wextra -std=c11

# Вихідні та об'єктні файли
SRC = main.c todo.c
OBJ = $(SRC:.c=.o)

# Правило збірки
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET)

# Правила для об'єктних файлів
main.o: main.c todo.h
todo.o: todo.c todo.h

# Очищення (Linux + Windows)
clean:
	rm -f $(OBJ) $(TARGET).exe $(TARGET)
	del *.o $(TARGET).exe 2>nul || true

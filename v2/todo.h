
#ifndef TODO_H
#define TODO_H

#include <stdio.h>
#include <string.h>

#define TASK_COUNT 10
#define TASK_MAX 256

void init_tasks(char tasks[TASK_COUNT][TASK_MAX]);
void print_tasks(char tasks[TASK_COUNT][TASK_MAX]);
int read_int(void);

#endif

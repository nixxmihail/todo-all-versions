
#ifndef TODO_H
#define TODO_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Task {
    char *text;
    struct Task *next;
} Task;

Task* add_task(Task *head, const char *desc);
Task* delete_task(Task *head, int index);
void free_tasks(Task *head);
void print_tasks(Task *head);
int read_int(void);
Task* load_tasks(const char *filename);
void save_tasks(Task *head, const char *filename);

#endif

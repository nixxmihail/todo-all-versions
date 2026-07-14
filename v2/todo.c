
#include "todo.h"

void init_tasks(char tasks[TASK_COUNT][TASK_MAX]) {
    for (int i = 0; i < TASK_COUNT; i++) {
        snprintf(tasks[i], TASK_MAX, "%d.", i + 1);
    }
}

void print_tasks(char tasks[TASK_COUNT][TASK_MAX]) {
    printf("\nTASKS\n");
    for (int i = 0; i < TASK_COUNT; i++) {
        printf("%s\n", tasks[i]);
    }
    printf("\n");
}

int read_int(void) {
    int x;
    if (scanf("%d", &x) != 1) x = 0;
    while (getchar() != '\n');
    return x;
}

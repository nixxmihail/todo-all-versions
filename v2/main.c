
#include "todo.h"

int main(void) {
	
    char tasks[TASK_COUNT][TASK_MAX];
    char task_temp[TASK_MAX];
    int choice_main = 0, task_index = 0;

    init_tasks(tasks);

    FILE *file = fopen("todo.txt", "r");
    if (file != NULL) {
        for (int i = 0; i < TASK_COUNT && fgets(tasks[i], TASK_MAX, file); i++) {
            tasks[i][strcspn(tasks[i], "\n")] = 0;
        }
        fclose(file);
    }

    print_tasks(tasks);

    const char *menu =
        "PROGRAM MENU\n"
        "1. Add task\n"
        "2. Delete task\n"
        "3. Clear all tasks\n"
        "4. Exit program\n\n";

    while (1) {
        printf("%s", menu);
        printf("Select an action please: ");
        choice_main = read_int();

        switch (choice_main) {
            case 1:
                printf("Choose a task (1-%d): ", TASK_COUNT);
                task_index = read_int();
                if (task_index >= 1 && task_index <= TASK_COUNT) {
                    int max_input = TASK_MAX - 20;
                    printf("Enter task description (max %d chars): ", max_input - 1);
                    fgets(task_temp, max_input, stdin);
                    task_temp[strcspn(task_temp, "\n")] = 0;

                    snprintf(tasks[task_index - 1], TASK_MAX, "%d.%.*s",
                             task_index, max_input - 1, task_temp);
                    print_tasks(tasks);
                } else {
                    printf("Invalid task number\n\n");
                }
                break;

            case 2:
                printf("Choose task to delete (1-%d): ", TASK_COUNT);
                task_index = read_int();
                if (task_index >= 1 && task_index <= TASK_COUNT) {
                    snprintf(tasks[task_index - 1], TASK_MAX, "%d.", task_index);
                    print_tasks(tasks);
                } else {
                    printf("Invalid task number\n\n");
                }
                break;

            case 3:
                init_tasks(tasks);
                print_tasks(tasks);
                break;

            case 4:
                file = fopen("todo.txt", "w");
                if (file != NULL) {
                    for (int i = 0; i < TASK_COUNT; i++) {
                        fprintf(file, "%s\n", tasks[i]);
                    }
                    fclose(file);
                } else {
                    printf("Failed to open todo.txt for writing\n");
                }
                return 0;

            default:
                printf("Wrong choice. Try again please\n\n");
                break;
        }
    }
}

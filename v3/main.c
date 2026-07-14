
#include "todo.h"

int main(void) {
    Task *tasks = load_tasks("todo.txt");
    print_tasks(tasks);

    char buffer[256];
    int choice, index;

    const char *menu =
        "PROGRAM MENU\n"
        "1. Add task\n"
        "2. Delete task\n"
        "3. Clear all tasks\n"
        "4. Exit program\n\n";

    while (1) {
        printf("%s", menu);
        printf("Select an action please: ");
        choice = read_int();

        switch (choice) {
            case 1:
                printf("Enter task description: ");
                fgets(buffer, sizeof(buffer), stdin);
                buffer[strcspn(buffer, "\n")] = 0;
                tasks = add_task(tasks, buffer);
                print_tasks(tasks);
                break;

            case 2:
                printf("Choose task number to delete: ");
                index = read_int();
                tasks = delete_task(tasks, index);
                print_tasks(tasks);
                break;

            case 3:
                free_tasks(tasks);
                tasks = NULL;
                print_tasks(tasks);
                break;

            case 4:
                save_tasks(tasks, "todo.txt");
                free_tasks(tasks);
                return 0;

            default:
                printf("Wrong choice. Try again please\n\n");
                break;
        }
    }
}

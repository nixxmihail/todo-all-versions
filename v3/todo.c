
#include "todo.h"

Task* add_task(Task *head, const char *desc) {
    Task *new_task = malloc(sizeof(Task));
    if (!new_task) return head;
    new_task->text = strdup(desc);
    new_task->next = NULL;

    if (!head) return new_task;

    Task *cur = head;
    while (cur->next) cur = cur->next;
    cur->next = new_task;
    return head;
}

Task* delete_task(Task *head, int index) {
    if (!head) return NULL;
    if (index == 1) {
        Task *tmp = head->next;
        free(head->text);
        free(head);
        return tmp;
    }
    Task *cur = head;
    for (int i = 1; cur && i < index - 1; i++) {
        cur = cur->next;
    }
    if (cur && cur->next) {
        Task *to_delete = cur->next;
        cur->next = to_delete->next;
        free(to_delete->text);
        free(to_delete);
    }
    return head;
}

void free_tasks(Task *head) {
    while (head) {
        Task *tmp = head;
        head = head->next;
        free(tmp->text);
        free(tmp);
    }
}

void print_tasks(Task *head) {
    printf("\nTASKS:\n");
    int i = 1;
    while (head) {
        printf("%d. %s\n", i++, head->text);
        head = head->next;
    }
    if (i == 1) printf("(no tasks)\n");
    printf("\n");
}

int read_int(void) {
    int x;
    if (scanf("%d", &x) != 1) x = 0;
    while (getchar() != '\n');
    return x;
}

Task* load_tasks(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (!file) return NULL;
    Task *head = NULL;
    char buffer[256];
    while (fgets(buffer, sizeof(buffer), file)) {
        buffer[strcspn(buffer, "\n")] = 0;
        head = add_task(head, buffer);
    }
    fclose(file);
    return head;
}

void save_tasks(Task *head, const char *filename) {
    FILE *file = fopen(filename, "w");
    if (!file) {
        printf("Failed to open %s for writing\n", filename);
        return;
    }
    while (head) {
        fprintf(file, "%s\n", head->text);
        head = head->next;
    }
    fclose(file);
}

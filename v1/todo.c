
#include <stdio.h>
#include <string.h>

#define TASK_MAX 180

int main(void) {

    char menu_0[] = "PROGRAM MENU";
    char menu_1[] = "1. Add task";
    char menu_2[] = "2. Delete task";
    char menu_3[] = "3. Clear all tasks";
    char menu_4[] = "4. Exit program";

    char line_0[200], line_1[200], line_2[200], line_3[200], line_4[200];
    char line_5[200], line_6[200], line_7[200], line_8[200], line_9[200];
    
    char str_0[200] = "1.";
    char str_1[200] = "2.";
    char str_2[200] = "3.";
    char str_3[200] = "4.";
    char str_4[200] = "5.";
    char str_5[200] = "6.";
    char str_6[200] = "7.";
    char str_7[200] = "8.";
    char str_8[200] = "9.";
    char str_9[200] = "10.";
	
	int choice_0 = 0, choice_1 = 0, choice_2 = 0;
    char task_temp[TASK_MAX];

    FILE *file = fopen("todo.txt", "r");

    if (file == NULL) {
        printf("\nTASKS\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n\n",
               str_0, str_1, str_2, str_3, str_4, str_5, str_6, str_7, str_8, str_9);
    } else {
        printf("\nTASKS\n");
        if (fgets(line_0, 200, file) != NULL) {
			line_0[strcspn(line_0, "\n")] = 0;
			strcpy(str_0, line_0);
			printf("%s\n", str_0);
		}
		if (fgets(line_1, 200, file) != NULL) {
			line_1[strcspn(line_1, "\n")] = 0;
			strcpy(str_1, line_1);
			printf("%s\n", str_1);
		}
		if (fgets(line_2, 200, file) != NULL) {
			line_2[strcspn(line_2, "\n")] = 0;
			strcpy(str_2, line_2);
			printf("%s\n", str_2);
		}
		if (fgets(line_3, 200, file) != NULL) {
			line_3[strcspn(line_3, "\n")] = 0;
			strcpy(str_3, line_3);
			printf("%s\n", str_3);
		}
		if (fgets(line_4, 200, file) != NULL) {
			line_4[strcspn(line_4, "\n")] = 0;
			strcpy(str_4, line_4);
			printf("%s\n", str_4);
		}
		if (fgets(line_5, 200, file) != NULL) {
			line_5[strcspn(line_5, "\n")] = 0;
			strcpy(str_5, line_5);
			printf("%s\n", str_5);
		}
		if (fgets(line_6, 200, file) != NULL) {
			line_6[strcspn(line_6, "\n")] = 0;
			strcpy(str_6, line_6);
			printf("%s\n", str_6);
		}
		if (fgets(line_7, 200, file) != NULL) {
			line_7[strcspn(line_7, "\n")] = 0;
			strcpy(str_7, line_7);
			printf("%s\n", str_7);
		}
		if (fgets(line_8, 200, file) != NULL) {
			line_8[strcspn(line_8, "\n")] = 0;
			strcpy(str_8, line_8);
			printf("%s\n", str_8);
		}
		if (fgets(line_9, 200, file) != NULL) {
			line_9[strcspn(line_9, "\n")] = 0;
			strcpy(str_9, line_9);
			printf("%s\n", str_9);
		}
        fclose(file);
        printf("\n");
    }
	
    while (1) {
        printf("%s\n%s\n%s\n%s\n%s\n\n", menu_0, menu_1, menu_2, menu_3, menu_4);
        printf("Select an action please: ");
        scanf("%d", &choice_0);
        while (getchar() != '\n');

        switch (choice_0) {
            case 1:
                printf("Choose a task (1-10): ");
                scanf("%d", &choice_1);
                while (getchar() != '\n');
                printf("Enter task description (max %d chars): ", TASK_MAX-1);
                fgets(task_temp, TASK_MAX, stdin);
                task_temp[strcspn(task_temp, "\n")] = 0;	

                if (choice_1 == 1) snprintf(str_0, sizeof(str_0), "1.%s", task_temp);
                else if (choice_1 == 2) snprintf(str_1, sizeof(str_1), "2.%s", task_temp);
                else if (choice_1 == 3) snprintf(str_2, sizeof(str_2), "3.%s", task_temp);
                else if (choice_1 == 4) snprintf(str_3, sizeof(str_3), "4.%s", task_temp);
                else if (choice_1 == 5) snprintf(str_4, sizeof(str_4), "5.%s", task_temp);
                else if (choice_1 == 6) snprintf(str_5, sizeof(str_5), "6.%s", task_temp);
                else if (choice_1 == 7) snprintf(str_6, sizeof(str_6), "7.%s", task_temp);
                else if (choice_1 == 8) snprintf(str_7, sizeof(str_7), "8.%s", task_temp);
                else if (choice_1 == 9) snprintf(str_8, sizeof(str_8), "9.%s", task_temp);
                else if (choice_1 == 10) snprintf(str_9, sizeof(str_9), "10.%s", task_temp);
                else printf("Invalid task number\n");

                printf("\nTASKS\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n\n",
                       str_0, str_1, str_2, str_3, str_4, str_5, str_6, str_7, str_8, str_9);
                break;

            case 2:
                printf("Choose task to delete (1-10): ");
                scanf("%d", &choice_2);
                while (getchar() != '\n');

                if (choice_2 == 1) strcpy(str_0, "1.");
                else if (choice_2 == 2) strcpy(str_1, "2.");
                else if (choice_2 == 3) strcpy(str_2, "3.");
                else if (choice_2 == 4) strcpy(str_3, "4.");
                else if (choice_2 == 5) strcpy(str_4, "5.");
                else if (choice_2 == 6) strcpy(str_5, "6.");
                else if (choice_2 == 7) strcpy(str_6, "7.");
                else if (choice_2 == 8) strcpy(str_7, "8.");
                else if (choice_2 == 9) strcpy(str_8, "9.");
                else if (choice_2 == 10) strcpy(str_9, "10.");
                else printf("Invalid task number\n");

                printf("\nTASKS\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n\n",
                       str_0, str_1, str_2, str_3, str_4, str_5, str_6, str_7, str_8, str_9);
                break;

            case 3:
                strcpy(str_0, "1.");
                strcpy(str_1, "2.");
                strcpy(str_2, "3.");
                strcpy(str_3, "4.");
                strcpy(str_4, "5.");
                strcpy(str_5, "6.");
                strcpy(str_6, "7.");
                strcpy(str_7, "8.");
                strcpy(str_8, "9.");
                strcpy(str_9, "10.");

                printf("\nTASKS\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n%s\n\n",
                       str_0, str_1, str_2, str_3, str_4, str_5, str_6, str_7, str_8, str_9);
                break;

            case 4:
                file = fopen("todo.txt", "w");
                if (file == NULL) {
                    printf("Failed to open todo.txt for writing\n");
                } else {
                    fprintf(file, "%s\n", str_0);
                    fprintf(file, "%s\n", str_1);
                    fprintf(file, "%s\n", str_2);
                    fprintf(file, "%s\n", str_3);
                    fprintf(file, "%s\n", str_4);
                    fprintf(file, "%s\n", str_5);
                    fprintf(file, "%s\n", str_6);
                    fprintf(file, "%s\n", str_7);
                    fprintf(file, "%s\n", str_8);
                    fprintf(file, "%s\n", str_9);
                    fclose(file);
                }
				return 0;

            default:
                printf("Wrong choice. Try again please\n");
                break;
        }
    }
    return 0;
}

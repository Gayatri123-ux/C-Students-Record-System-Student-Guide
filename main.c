#include "header.h"

struct student *head = NULL;
int rno = 101;

int main(void)
{
    char choice;

    load_records();

    while (1)
    {
        printf("\n========================================\n");
        printf("     STUDENT RECORD MANAGEMENT SYSTEM\n");
        printf("========================================\n");
        printf("[A] Add Student\n");
        printf("[D] Delete Student\n");
        printf("[M] Modify Student\n");
        printf("[S] Show All Students\n");
        printf("[T] Sort Students\n");
        printf("[R] Reverse Display\n");
        printf("[V] Save Records\n");
        printf("[E] Exit\n");
        printf("========================================\n");
        printf("Enter your choice: ");

        if (scanf(" %c", &choice) != 1)
            break;

        choice = (char)toupper((unsigned char)choice);

        switch (choice)
        {
            case 'A':
                add_end();
                break;
            case 'D':
                delete_record();
                break;
            case 'M':
                modify_record();
                break;
            case 'S':
                print_records();
                break;
            case 'T':
                sort_records();
                break;
            case 'R':
                reverse_display();
                break;
            case 'V':
                save_records();
                break;
            case 'E':
            {
                char answer;
                printf("\n[S] Save changes and exit\n");
                printf("[E] Exit without saving\n");
                printf("[C] Cancel and return to main menu\n");
                printf("Enter choice: ");
                scanf(" %c", &answer);
                answer = (char)toupper((unsigned char)answer);

                if (answer == 'S')
                {
                    save_records();
                    printf("Thank you for using the Student Record System.\n");
                    return 0;
                }
                else if (answer == 'E')
                {
                    printf("Exiting without saving changes.\n");
                    return 0;
                }
                else if (answer == 'C')
                    printf("Exit cancelled. Returning to main menu.\n");
                else
                    printf("Invalid choice. Returning to main menu.\n");
                break;
            }
            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

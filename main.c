
#include "header.h"

struct student *head = NULL;
int rno = 101;

int main()
{
    char choice;

    load_records();

    while (1)
    {
        printf("\n--- STUDENT RECORD MANAGEMENT ---\n");
        printf("A. Add Student\n");
        printf("D. Delete Student\n");
        printf("M. Modify Student\n");
        printf("S. Show Students\n");
        printf("T. Sort Students\n");
        printf("R. Reverse Display\n");
        printf("V. Save Records\n");
        printf("E. Exit\n");

        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch (choice)
        {
            case 'A':
            case 'a':
                add_end();
                break;

            case 'D':
            case 'd':
                delete_record();
                break;

            case 'M':
            case 'm':
                modify_record();
                break;

            case 'S':
            case 's':
                print_records();
                break;

            case 'T':
            case 't':
                sort_records();
                break;

            case 'R':
            case 'r':
                reverse_display();
                break;

            case 'V':
            case 'v':
                save_records();
                break;

            case 'E':
            case 'e':
                save_records();
                printf("Thank you!\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

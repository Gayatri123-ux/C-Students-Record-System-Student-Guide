#include "header.h"

static int same_name(const char *a, const char *b)
{
    while (*a && *b)
    {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b))
            return 0;
        a++;
        b++;
    }
    return (*a == '\0' && *b == '\0');
}

void delete_record(void)
{
    struct student *temp;
    char choice, name[NAME_SIZE], confirm;
    int roll;

    if (head == NULL)
    {
        printf("No Records Available.\n");
        return;
    }

    printf("\n[R] Delete by Roll Number\n");
    printf("[N] Delete by Student Name\n");
    printf("[B] Back\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);
    choice = (char)toupper((unsigned char)choice);

    if (choice == 'B')
        return;

    if (choice == 'R')
    {
        printf("Enter roll number: ");
        if (scanf("%d", &roll) != 1)
        {
            printf("Invalid roll number.\n");
            return;
        }

        temp = head;
        while (temp != NULL && temp->roll != roll)
            temp = temp->next;
    }
    else if (choice == 'N')
    {
        printf("Enter student name: ");
        scanf("%49s", name);

        temp = head;
        while (temp != NULL && !same_name(temp->name, name))
            temp = temp->next;
    }
    else
    {
        printf("Invalid choice!\n");
        return;
    }

    if (temp == NULL)
    {
        printf("Record Not Found.\n");
        return;
    }

    printf("Found: %d  %s  %.2f%%\n",
           temp->roll, temp->name, temp->percentage);
    printf("Delete this record? (Y/N): ");
    scanf(" %c", &confirm);

    if (toupper((unsigned char)confirm) != 'Y')
    {
        printf("Deletion cancelled.\n");
        return;
    }

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
    printf("Record deleted successfully.\n");
}

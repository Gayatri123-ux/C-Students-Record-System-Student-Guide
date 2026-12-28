
#include "header.h"

void modify_record(void)
{
    struct student *temp;
    int roll, choice;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter roll number to modify: ");
    scanf("%d", &roll);

    temp = head;

    while (temp != NULL && temp->roll != roll)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Record not found\n");
        return;
    }

    printf("\nStudent Details\n");
    printf("Roll: %d\n", temp->roll);
    printf("Name: %s\n", temp->name);
    printf("Percentage: %.2f\n", temp->percentage);

    printf("\n1. Modify Name\n");
    printf("2. Modify Percentage\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter new name: ");
        scanf("%49s", temp->name);

        printf("Name updated successfully\n");
    }
    else if (choice == 2)
    {
        printf("Enter new percentage: ");
        scanf("%f", &temp->percentage);

        printf("Percentage updated successfully\n");
    }
    else
    {
        printf("Invalid choice\n");
    }
}

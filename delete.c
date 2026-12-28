
#include "header.h"

void delete_record(void)
{
    struct student *temp;
    int roll;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("Enter roll number to delete: ");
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

    if (temp->prev == NULL)
    {
        head = temp->next;
    }
    else
    {
        temp->prev->next = temp->next;
    }

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    free(temp);

    printf("Record deleted successfully\n");
}

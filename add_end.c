
#include "header.h"

void add_end(void)
{
    struct student *temp, *last;

    temp = malloc(sizeof(struct student));

    if (temp == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter roll number: ");
    scanf("%d", &temp->roll);

    printf("Enter name: ");
    scanf("%s", temp->name);

    printf("Enter percentage: ");
    scanf("%f", &temp->percentage);

    temp->prev = NULL;
    temp->next = NULL;

    if (head == NULL)
    {
        head = temp;
    }
    else
    {
        last = head;

        while (last->next != NULL)
        {
            last = last->next;
        }

        last->next = temp;
        temp->prev = last;
    }

    printf("Student added successfully!\n");
}

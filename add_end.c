#include "header.h"

void add_end(void)
{
    struct student *temp, *last;
    char name[NAME_SIZE];
    float percentage;

    printf("Enter student name (one word): ");
    if (scanf("%49s", name) != 1)
        return;

    do
    {
        printf("Enter percentage (0 to 100): ");
        if (scanf("%f", &percentage) != 1)
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Please enter a valid number.\n");
            percentage = -1;
        }
    } while (percentage < 0 || percentage > 100);

    temp = (struct student *)malloc(sizeof(struct student));
    if (temp == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    temp->roll = rno++;
    strcpy(temp->name, name);
    temp->percentage = percentage;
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
            last = last->next;

        last->next = temp;
        temp->prev = last;
    }

    printf("Student added successfully. Roll number: %d\n", temp->roll);
}

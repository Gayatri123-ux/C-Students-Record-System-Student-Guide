
#include "header.h"

void sort_records(void)
{
    struct student *p;
    int roll, choice;
    char name[NAME_SIZE];
    float percentage;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    printf("1. Sort by Name\n");
    printf("2. Sort by Percentage\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    for (p = head; p->next != NULL; p = p->next)
    {
        struct student *q;

        for (q = p->next; q != NULL; q = q->next)
        {
            if ((choice == 1 && strcmp(p->name, q->name) > 0) ||
                (choice == 2 && p->percentage < q->percentage))
            {
                roll = p->roll;
                p->roll = q->roll;
                q->roll = roll;

                strcpy(name, p->name);
                strcpy(p->name, q->name);
                strcpy(q->name, name);

                percentage = p->percentage;
                p->percentage = q->percentage;
                q->percentage = percentage;
            }
        }
    }

    printf("\nSorted Records:\n");

    for (p = head; p != NULL; p = p->next)
    {
        printf("%d  %s  %.2f%%\n",
               p->roll, p->name, p->percentage);
    }
}

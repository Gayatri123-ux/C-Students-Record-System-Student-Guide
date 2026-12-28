#include "header.h"

void reverse_display(void)
{
    struct student *temp;
    int count = 0;

    if (head == NULL)
    {
        printf("No Records Available.\n");
        return;
    }

    /* First go to the last node. */
    temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    printf("\n----------------------------------------------------\n");
    printf("| %-8s | %-20s | %-12s |\n", "Roll No", "Student Name", "Percentage");
    printf("----------------------------------------------------\n");

    /* Move backward using prev. */
    while (temp != NULL)
    {
        printf("| %-8d | %-20s | %10.2f%% |\n",
               temp->roll, temp->name, temp->percentage);
        count++;
        temp = temp->prev;
    }

    printf("----------------------------------------------------\n");
    printf("Total Records: %d\n", count);
}

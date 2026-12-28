#include "header.h"

void print_records(void)
{
    struct student *temp;
    int total = 0;

    if (head == NULL)
    {
        printf("No Records Available.\n");
        return;
    }

    printf("\n----------------------------------------------------\n");
    printf("| %-8s | %-20s | %-12s |\n", "Roll No", "Student Name", "Percentage");
    printf("----------------------------------------------------\n");

    temp = head;
    while (temp != NULL)
    {
        printf("| %-8d | %-20s | %10.2f%% |\n",
               temp->roll, temp->name, temp->percentage);
        total++;
        temp = temp->next;
    }

    printf("----------------------------------------------------\n");
    printf("Total Records: %d\n", total);
}

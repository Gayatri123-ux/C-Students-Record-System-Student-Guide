#include "header.h"

void count_records(void)
{
    struct student *temp = head;
    int count = 0;

    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    printf("Total student records: %d\n", count);
}

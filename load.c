
#include "header.h"

void load_records(void)
{
    FILE *fp;
    struct student *temp, *last = NULL;

    fp = fopen("student.txt", "r");

    if (fp == NULL)
    {
        printf("File not found\n");
        return;
    }

    while (1)
    {
        temp = malloc(sizeof(struct student));

        if (temp == NULL)
        {
            printf("Memory allocation failed\n");
            break;
        }

        if (fscanf(fp, "%d %49s %f",
                   &temp->roll,
                   temp->name,
                   &temp->percentage) != 3)
        {
            free(temp);
            break;
        }

        temp->prev = last;
        temp->next = NULL;

        if (head == NULL)
        {
            head = temp;
        }
        else
        {
            last->next = temp;
        }

        last = temp;
    }

    fclose(fp);

    printf("Records loaded successfully\n");
}

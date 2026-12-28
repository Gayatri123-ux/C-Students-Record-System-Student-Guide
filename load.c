#include "header.h"

void load_records(void)
{
    FILE *fp;
    int roll, max_roll = 100;
    char name[NAME_SIZE];
    float percentage;
    struct student *temp, *last = NULL;

    fp = fopen(DATA_FILE, "r");
    if (fp == NULL)
    {
        printf("No previous data file. A new file will be created when you save.\n");
        return;
    }

    while (fscanf(fp, "%d %49s %f", &roll, name, &percentage) == 3)
    {
        if (percentage < 0 || percentage > 100)
            continue;

        temp = (struct student *)malloc(sizeof(struct student));
        if (temp == NULL)
        {
            printf("Memory allocation failed while loading records.\n");
            break;
        }

        temp->roll = roll;
        strcpy(temp->name, name);
        temp->percentage = percentage;
        temp->prev = last;
        temp->next = NULL;

        if (head == NULL)
            head = temp;
        else
            last->next = temp;

        last = temp;

        if (roll > max_roll)
            max_roll = roll;
    }

    fclose(fp);
    rno = max_roll + 1;
    printf("Records loaded successfully.\n");
}

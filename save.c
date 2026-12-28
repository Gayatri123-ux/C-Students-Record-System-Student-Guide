#include "header.h"

void save_records(void)
{
    FILE *fp;
    struct student *temp;

    fp = fopen(DATA_FILE, "w");
    if (fp == NULL)
    {
        printf("Unable to open %s for saving.\n", DATA_FILE);
        return;
    }

    temp = head;
    while (temp != NULL)
    {
        fprintf(fp, "%d %s %.2f\n",
                temp->roll, temp->name, temp->percentage);
        temp = temp->next;
    }

    fclose(fp);
    printf("Records saved successfully.\n");
}

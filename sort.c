#include "header.h"

static int name_compare(const char *a, const char *b)
{
    while (*a && *b)
    {
        int ca = tolower((unsigned char)*a);
        int cb = tolower((unsigned char)*b);

        if (ca != cb)
            return ca - cb;

        a++;
        b++;
    }
    return tolower((unsigned char)*a) - tolower((unsigned char)*b);
}

void sort_records(void)
{
    struct student *temp;
    struct student **list;
    int count = 0, i, j;
    char choice;

    if (head == NULL)
    {
        printf("No Records Available.\n");
        return;
    }

    printf("\n[N] Sort by Student Name (A-Z)\n");
    printf("[P] Sort by Percentage (Highest First)\n");
    printf("[B] Back\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);
    choice = (char)toupper((unsigned char)choice);

    if (choice == 'B')
        return;
    if (choice != 'N' && choice != 'P')
    {
        printf("Invalid choice!\n");
        return;
    }

    for (temp = head; temp != NULL; temp = temp->next)
        count++;

    list = (struct student **)malloc(count * sizeof(struct student *));
    if (list == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    temp = head;
    for (i = 0; i < count; i++)
    {
        list[i] = temp;
        temp = temp->next;
    }

    /* Sort only the temporary pointer array.
       The original linked list is not changed. */
    for (i = 0; i < count - 1; i++)
    {
        for (j = 0; j < count - i - 1; j++)
        {
            int swap = 0;

            if (choice == 'N' &&
                name_compare(list[j]->name, list[j + 1]->name) > 0)
                swap = 1;

            if (choice == 'P' &&
                list[j]->percentage < list[j + 1]->percentage)
                swap = 1;

            if (swap)
            {
                struct student *t = list[j];
                list[j] = list[j + 1];
                list[j + 1] = t;
            }
        }
    }

    printf("\n----------------------------------------------------\n");
    printf("| %-8s | %-20s | %-12s |\n", "Roll No", "Student Name", "Percentage");
    printf("----------------------------------------------------\n");

    for (i = 0; i < count; i++)
    {
        printf("| %-8d | %-20s | %10.2f%% |\n",
               list[i]->roll, list[i]->name, list[i]->percentage);
    }

    printf("----------------------------------------------------\n");
    printf("Total Records: %d\n", count);

    free(list);
}

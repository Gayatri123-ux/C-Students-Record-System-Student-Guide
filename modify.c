#include "header.h"

static int same_name_modify(const char *a, const char *b)
{
    while (*a && *b)
    {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b))
            return 0;
        a++;
        b++;
    }
    return (*a == '\0' && *b == '\0');
}

void modify_record(void)
{
    struct student *temp;
    char choice, field, confirm, new_name[NAME_SIZE];
    int roll;
    float percentage;

    if (head == NULL)
    {
        printf("No Records Available.\n");
        return;
    }

    printf("\n[R] Search by Roll Number\n");
    printf("[N] Search by Student Name\n");
    printf("[B] Back\n");
    printf("Enter choice: ");
    scanf(" %c", &choice);
    choice = (char)toupper((unsigned char)choice);

    if (choice == 'B')
        return;

    if (choice == 'R')
    {
        printf("Enter roll number: ");
        if (scanf("%d", &roll) != 1)
        {
            printf("Invalid roll number.\n");
            return;
        }

        temp = head;
        while (temp != NULL && temp->roll != roll)
            temp = temp->next;
    }
    else if (choice == 'N')
    {
        printf("Enter student name: ");
        scanf("%49s", new_name);

        temp = head;
        while (temp != NULL && !same_name_modify(temp->name, new_name))
            temp = temp->next;
    }
    else
    {
        printf("Invalid choice!\n");
        return;
    }

    if (temp == NULL)
    {
        printf("Record Not Found.\n");
        return;
    }

    printf("Found: %d  %s  %.2f%%\n",
           temp->roll, temp->name, temp->percentage);
    printf("[N] Modify Name\n");
    printf("[P] Modify Percentage\n");
    printf("[B] Back\n");
    printf("Enter choice: ");
    scanf(" %c", &field);
    field = (char)toupper((unsigned char)field);

    if (field == 'B')
        return;

    if (field == 'N')
    {
        printf("Enter new name (one word): ");
        scanf("%49s", new_name);
        printf("Save changes? (Y/N): ");
        scanf(" %c", &confirm);

        if (toupper((unsigned char)confirm) == 'Y')
        {
            strcpy(temp->name, new_name);
            printf("Name updated successfully.\n");
        }
        else
            printf("Modification cancelled.\n");
    }
    else if (field == 'P')
    {
        do
        {
            printf("Enter new percentage (0 to 100): ");
            if (scanf("%f", &percentage) != 1)
            {
                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF) {}
                percentage = -1;
                printf("Please enter a valid number.\n");
            }
        } while (percentage < 0 || percentage > 100);

        printf("Save changes? (Y/N): ");
        scanf(" %c", &confirm);

        if (toupper((unsigned char)confirm) == 'Y')
        {
            temp->percentage = percentage;
            printf("Percentage updated successfully.\n");
        }
        else
            printf("Modification cancelled.\n");
    }
    else
        printf("Invalid choice!\n");
}

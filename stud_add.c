#include "header.h"

void stud_add(st **hptr)
{
    char choice;

    do
    {
        st *temp = malloc(sizeof *temp);
        if (!temp)
        {
            printf("Memory allocation failed\n");
            return;
        }

        temp->roll = 1;
        int used;
        do
        {
            used = 0;
            for (st *ptr = *hptr; ptr; ptr = ptr->next)
            {
                if (ptr->roll == temp->roll)
                {
                    temp->roll++;
                    used = 1;
                    break;
                }
            }
        } while (used);

        printf("Enter Name: ");
        if (scanf(" %19[^\n]", temp->name) != 1)
        {
            free(temp);
            printf("Invalid name\n");
            return;
        }
        printf("Enter Percentage: ");
        if (scanf("%f", &temp->percentage) != 1)
        {
            free(temp);
            printf("Invalid percentage\n");
            return;
        }
        temp->next = NULL;

        if (*hptr == NULL)
            *hptr = temp;
        else
        {
            st *ptr = *hptr;
            while (ptr->next)
                ptr = ptr->next;
            ptr->next = temp;
        }

        printf("Record added\n");
        printf("Do you want to create another record? (y/n): ");
        if (scanf(" %c", &choice) != 1)
            return;
        if (choice != 'y' && choice != 'Y' &&
            choice != 'n' && choice != 'N')
        {
            printf("Invalid choice; returning to the main menu\n");
            return;
        }
    } while (choice == 'y' || choice == 'Y');
}

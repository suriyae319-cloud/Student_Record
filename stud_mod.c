#include "header.h"

void stud_mod(st **hptr)
{
    if (!hptr || !*hptr)
    {
        printf("No records found\n");
        return;
    }

    char search_choice;
    char modify_choice;
    char name[20] = "";
    int roll;
    float percentage = 0;

    printf("R/r : Roll Number\n"
           "N/n : Name\n"
           "P/p : Percentage\n\n"
           "Enter Your Choice:");
    if (scanf(" %c", &search_choice) != 1)
    {
        printf("Invalid Choice\n");
        return;
    }

    if (search_choice == 'R' || search_choice == 'r')
    {
        printf("Enter Roll Number: ");
        if (scanf("%d", &roll) != 1)
        {
            printf("Invalid Roll Number\n");
            return;
        }
    }
    else if (search_choice == 'N' || search_choice == 'n')
    {
        printf("Enter Name: ");
        if (scanf(" %19[^\n]", name) != 1)
        {
            printf("Invalid Name\n");
            return;
        }
    }
    else if (search_choice == 'P' || search_choice == 'p')
    {
        printf("Enter Percentage: ");
        if (scanf("%f", &percentage) != 1)
        {
            printf("Invalid Percentage\n");
            return;
        }
    }
    else
    {
        printf("Invalid Choice\n");
        return;
    }

    if (search_choice != 'R' && search_choice != 'r')
    {
        int found = 0;

        printf("Matching records:\n");
        for (st *ptr = *hptr; ptr; ptr = ptr->next)
        {
            if (((search_choice == 'N' || search_choice == 'n') &&
                 strcmp(ptr->name, name) == 0) ||
                ((search_choice == 'P' || search_choice == 'p') &&
                 ptr->percentage == percentage))
            {
                printf("Roll No: %d, Name: %s, Percentage: %.1f\n",
                       ptr->roll, ptr->name, ptr->percentage);
                found = 1;
            }
        }

        if (!found)
        {
            printf("Record not found\n");
            return;
        }

        printf("Enter Roll Number: ");
        if (scanf("%d", &roll) != 1)
        {
            printf("Invalid Roll Number\n");
            return;
        }
    }

    st *ptr = *hptr;
    while (ptr && ptr->roll != roll)
        ptr = ptr->next;

    if (!ptr)
    {
        printf("Record not found\n");
        return;
    }

    if (((search_choice == 'N' || search_choice == 'n') &&
         strcmp(ptr->name, name) != 0) ||
        ((search_choice == 'P' || search_choice == 'p') &&
         ptr->percentage != percentage))
    {
        printf("Roll number does not match the search\n");
        return;
    }

    printf("N/n : Name\n"
           "P/p : Percentage\n\n"
           "Enter Your Choice:");
    if (scanf(" %c", &modify_choice) != 1)
    {
        printf("Invalid Choice\n");
        return;
    }

    if (modify_choice == 'N' || modify_choice == 'n')
    {
        printf("Enter New Name: ");
        if (scanf(" %19[^\n]", ptr->name) != 1)
        {
            printf("Invalid Name\n");
            return;
        }
    }
    else if (modify_choice == 'P' || modify_choice == 'p')
    {
        printf("Enter New Percentage: ");
        if (scanf("%f", &ptr->percentage) != 1)
        {
            printf("Invalid Percentage\n");
            return;
        }
    }
    else
    {
        printf("Invalid Choice\n");
        return;
    }

    printf("Record modified\n");
}

void stud_sort_records(st *head, char choice)
{
    if (!head)
    {
        printf("No records to sort\n");
        return;
    }

    size_t count = 0;
    for (st *ptr = head; ptr; ptr = ptr->next)
        count++;

    st **temp = malloc(count * sizeof *temp);
    if (!temp)
    {
        printf("Unable to allocate memory for sorting\n");
        return;
    }

    size_t index = 0;
    for (st *ptr = head; ptr; ptr = ptr->next)
        temp[index++] = ptr;

    for (size_t i = 0; i < count - 1; i++)
    {
        size_t first = i;
        for (size_t j = i + 1; j < count; j++)
        {
            int comes_first;
            if (choice == 'N')
                comes_first = strcmp(temp[j]->name, temp[first]->name) < 0;
            else if (choice == 'P')
                comes_first = temp[j]->percentage > temp[first]->percentage;
            else
                comes_first = temp[j]->roll < temp[first]->roll;

            if (comes_first)
                first = j;
        }

        if (first != i)
        {
            st *swap = temp[i];
            temp[i] = temp[first];
            temp[first] = swap;
        }
    }

    if (choice == 'R')
        display_table_start("Records Sorted by Roll Number (Display Only)");
    else if (choice == 'N')
        display_table_start("Records Sorted by Name (Display Only)");
    else
        display_table_start("Records Sorted by Percentage (Display Only)");
    for (index = 0; index < count; index++)
        display_student_row(temp[index]);
    display_table_end();

    free(temp);
}

void stud_sort_by_roll(st *head)
{
    stud_sort_records(head, 'R');
}

void stud_sort_by_name(st *head)
{
    stud_sort_records(head, 'N');
}

void stud_sort_by_percentage(st *head)
{
    stud_sort_records(head, 'P');
}

void stud_sort(st **hptr)
{
    if (!hptr || !*hptr)
    {
        printf("No records to sort\n");
        return;
    }

    char choice;
    printf("R/r : Sort by Roll Number\n"
           "N/n : Sort by Name\n"
           "P/p : Sort by Percentage\n\n"
           "Enter Your Choice:");
    if (scanf(" %c", &choice) != 1)
    {
        printf("Invalid Choice\n");
        return;
    }

    if (choice == 'R' || choice == 'r')
        stud_sort_by_roll(*hptr);
    else if (choice == 'N' || choice == 'n')
        stud_sort_by_name(*hptr);
    else if (choice == 'P' || choice == 'p')
        stud_sort_by_percentage(*hptr);
    else
        printf("Invalid Choice\n");
}

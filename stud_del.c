#include "header.h"

void stud_del(st **hptr)
{
    if (!hptr || !*hptr)
    {
        printf("No records found\n");
        return;
    }

    char ch;
    int roll = 0;
    char name[20] = "";
    st *ptr = *hptr;
    st *prv = NULL;

    printf("R/r : Delete using Roll Number\n"
           "N/n : Delete using Name\n\n"
           "Enter Your Choice:");
    if (scanf(" %c", &ch) != 1)
    {
        printf("Invalid Choice\n");
        return;
    }

    if (ch == 'R' || ch == 'r')
    {
        printf("Enter Roll Number: ");
        if (scanf("%d", &roll) != 1)
        {
            printf("Invalid Roll Number\n");
            return;
        }
    }
    else if (ch == 'N' || ch == 'n')
    {
        printf("Enter Name: ");
        if (scanf(" %19[^\n]", name) != 1)
        {
            printf("Invalid Name\n");
            return;
        }

        printf("Matching records:\n");
        int found = 0;
        display_table_start("Records Matching Name");
        for (ptr = *hptr; ptr; ptr = ptr->next)
        {
            if (strcmp(ptr->name, name) == 0)
            {
                display_student_row(ptr);
                found = 1;
            }
        }
        display_table_end();
        if (!found)
        {
            printf("Record not found\n");
            return;
        }
        printf("Enter Roll Number to Delete: ");
        if (scanf("%d", &roll) != 1)
        {
            printf("Invalid Roll Number\n");
            return;
        }

        found = 0;
        for (ptr = *hptr; ptr; ptr = ptr->next)
        {
            if (ptr->roll == roll && strcmp(ptr->name, name) == 0)
                found = 1;
        }
        if (!found)
        {
            printf("The entered roll number does not match the name\n");
            return;
        }
    }
    else
    {
        printf("Invalid Choice\n");
        return;
    }

    ptr = *hptr;
    prv = NULL;

    while (ptr && ptr->roll != roll)
    {
        prv = ptr;
        ptr = ptr->next;
    }

    if (!ptr)
    {
        printf("Record not found\n");
        return;
    }

    if (prv)
        prv->next = ptr->next;
    else
        *hptr = ptr->next;

    free(ptr);
    printf("Record deleted\n");
}

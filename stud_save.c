#include "header.h"

void stud_save(st **hptr)
{
    FILE *file = fopen("student_record.txt", "w");
    if (file == NULL)
    {
        printf("Unable to open student_record.txt for writing\n");
        return;
    }

    int saved = 1;
    for (st *ptr = *hptr; ptr; ptr = ptr->next)
    {
        if (fprintf(file, "%d\t%s\t%f\n",
                    ptr->roll, ptr->name, ptr->percentage) < 0)
        {
            saved = 0;
            break;
        }
    }

    if (fclose(file) != 0)
        saved = 0;

    if (!saved)
    {
        printf("Error writing student_record.txt\n");
        return;
    }

    printf("Records saved to student_record.txt\n");
}

void stud_load(st **hptr)
{
    FILE *file = fopen("student_record.txt", "r");
    st record;

    if (!file)
        return;

    int fi;
    while ((fi = fscanf(file, "%d\t%19[^\t\n]\t%f",
                        &record.roll, record.name,
                        &record.percentage)) == 3)
    {
        st *temp = malloc(sizeof *temp);
        if (!temp)
        {
            printf("Memory allocation failed while loading student_record.txt\n");
            break;
        }
        *temp = record;
        temp->next = NULL;

        if (!*hptr)
            *hptr = temp;
        else
        {
            st *ptr = *hptr;
            while (ptr->next)
                ptr = ptr->next;
            ptr->next = temp;
        }
    }

    if (fi != EOF)
        printf("Invalid data in student_record.txt; remaining records were not loaded\n");
    if (fclose(file) != 0)
        printf("Error closing student_record.txt after reading\n");
}

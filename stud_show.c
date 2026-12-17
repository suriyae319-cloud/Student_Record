#include "header.h"

void display_table_start(const char *title)
{
    printf("\n              +------------+----------------------+--------------+\n"
           "              | %-48.48s |\n"
           "              +------------+----------------------+--------------+\n"
           "              | %-10s | %-20s | %-12s |\n"
           "              +------------+----------------------+--------------+\n",
           title, "Roll No", "Name", "Percentage");
}

void display_student_row(st *record)
{
    printf("              | %-10d | %-20s | %-12.1f |\n",
           record->roll, record->name, record->percentage);
}

void display_table_end(void)
{
    printf("              +------------+----------------------+--------------+\n");
}

void stud_show(st *hptr)
{
    if (!hptr)
    {
        printf("No records found\n");
        return;
    }

    display_table_start("Student Records");
    while (hptr)
    {
        display_student_row(hptr);
        hptr = hptr->next;
    }
    display_table_end();
}

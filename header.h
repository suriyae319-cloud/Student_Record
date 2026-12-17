
#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student
{
    int roll;
    char name[20];
    float percentage;
    struct student *next;
} st;

void stud_add(st **hptr);
void stud_del(st **hptr);
void stud_mod(st **hptr);
void stud_save(st **hptr);
void stud_show(st *hptr);
void display_table_start(const char *title);
void display_student_row(st *record);
void display_table_end(void);
void stud_sort(st **hptr);
void stud_sort_by_roll(st *head);
void stud_sort_by_name(st *head);
void stud_sort_by_percentage(st *head);
void stud_sort_records(st *head, char choice);
void stud_load(st **hptr);

#endif

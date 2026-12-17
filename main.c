#include "header.h"

int main()
{
    char ch;
    st *hptr = NULL;
    stud_load(&hptr);

    while(1)
    {
        printf("\n              +--------------------------------------------------+\n"
               "              | %-48s |\n"
               "              | %-48s |\n"
               "              | %-48s |\n"
               "              | %-48s |\n"
               "              | %-48s |\n"
               "              | %-48s |\n"
               "              | %-48s |\n"
               "              | %-48s |\n"
               "              +--------------------------------------------------+\n"
               "              Enter Your Choice:",
               "STUDENT RECORD MENU",
               "A/a : Add New Record",
               "D/d : Delete a Record",
               "S/s : Show the List",
               "M/m : Modify a Record",
               "V/v : Save",
               "T/t : Sort the List",
               "E/e : Exit");
        if (scanf(" %c", &ch) != 1)
            break;

        switch (ch)
        {
            case 'A':
            case 'a':
                stud_add(&hptr);
                break;
            case 'D':
            case 'd':
                stud_del(&hptr);
                break;
            case 'S':
            case 's':
                stud_show(hptr);
                break;
            case 'M':
            case 'm':
                stud_mod(&hptr);
                break;
            case 'V':
            case 'v':
                stud_save(&hptr);
                break;
            case 'T':
            case 't':
                stud_sort(&hptr);
                break;
            case 'E':
            case 'e':
                printf("S/s : Save and Exit\n"
                       "E/e : Exit Without Saving\n\n"
                       "Enter Your Choice:");
                if (scanf(" %c", &ch) != 1)
                    ch = 'e';
                if (ch == 'S' || ch == 's')
                    stud_save(&hptr);
                while (hptr)
                {
                    st *temp = hptr->next;
                    free(hptr);
                    hptr = temp;
                }
                return 0;
            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
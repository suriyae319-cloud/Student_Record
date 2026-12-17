# Student Record Management System

## Project Overview

The **Student Record Management System** is a console-based application developed using the C programming language. This project is designed to manage student records efficiently using a Singly Linked List and File Handling concepts.

It allows users to add, delete, display, modify, sort, and save student details. The student records are stored in a text file (`student_record.txt`) so that the data persists and can be loaded again when the program is restarted.

## Features

- **Add Student:** Add new student records with name and percentage. Roll numbers are automatically assigned.
- **Delete Student:** Remove existing student records using roll number or name.
- **Display Students:** View all currently stored student records in a formatted table.
- **Modify Student:** Update existing student details (such as name or percentage).
- **Sort Students:** Sort student records by name or percentage.
- **Save Records:** Save all student details from memory into `student_record.txt`.
- **Load Records:** Automatically load previously saved records from `student_record.txt` at startup.
- **Exit:** Exit the application cleanly with or without saving changes.

## Technologies Used

- **Programming Language:** C
- **Data Structure:** Singly Linked List
- **File Handling:** Standard C File I/O Operations
- **Header Files:** `stdio.h`, `stdlib.h`, `string.h`
- **Compiler:** GCC

## Project Structure

```text
student_record/
│
├── header.h
├── main.c
├── stud_add.c
├── stud_del.c
├── stud_mod.c
├── stud_save.c
├── stud_show.c
├── student_record.txt
└── student_record.exe
```
## Concepts Used

1. Structures
2. Pointers
3. Dynamic Memory Allocation (malloc and free)
4. Singly Linked List
5. Functions
6. String Handling
7. File Handling (fopen, fscanf, fprintf, fclose)
8. Sorting Techniques
9. Switch Case and Conditional Statements

## How to Run the Project

1. Clone the repository:

```bash
git clone <your-repository-url>
```

2. Navigate to the project directory:

```bash
cd Student-Details-Management
```

3. Compile the project using the Makefile:

```bash
make
```

4. Run the executable:

```bash
./outfile
```

## Application Menu

```text
-------- STUDENT RECORD MENU -------

A/a : Add New Record
D/d : Delete a Record
S/s : Show the List
M/m : Modify a Record
V/v : Save
T/t : Sort the List
E/e : Exit
```

## Sample Student Details
-----------------------------
|Roll|   Name  | Percentage |
|----|---------|-------------
| 1  | Balaji  |  97.7      |
| 2  | Praveen |  80        |
| 3  | Karan   |  70        |
-----------------------------

## Learning Outcomes

Through this project, I gained practical knowledge of:

- Implementing Singly Linked Lists in C.
- Managing student records using structures and pointers.
- Understanding dynamic memory allocation.
- Performing insertion, deletion, modification, and sorting operations.
- Working with file handling to store and retrieve records.



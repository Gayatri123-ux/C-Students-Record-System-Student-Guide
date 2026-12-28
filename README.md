# Student Record Mana```textgement System in C

## Project Overview

The Student Record Management System is a menu-driven application developed using the C programming language and Doubly Linked List data structure.

It helps users manage student records through different operations such as adding, displaying, modifying, deleting, sorting and saving student information.

## Technologies Used

- Programming Language: C
- Data Structure: Doubly Linked List
- Operating System: Ubuntu Linux
- Compiler: GCC
- Version Control: Git and GitHub

## Project Features

- Add student records
- Display student records
- Delete student records
- Modify student information
- Count total student records
- Sort student records
- Display records in reverse order
- Save student records into a file
- Load student records from a file

## Project File Structure

```text
Student_Record_DLL/
│
├── header.h
├── main.c
├── add_end.c
├── print.c
├── delete.c
├── modify.c
├── count.c
├── sort.c
├── rev_print.c
├── save.c
├── load.c
├── Makefile
├── README.md
└── .gitignore
```

## How to Compile and Run

Open the Ubuntu terminal and navigate to the project directory.

```bash
cd Student_Record_DLL
```

Compile the project:

```bash
make
```

Run the application:

```bash
./student
```

## Data Structure Used

This project uses a Doubly Linked List.

Each node contains:
- Roll Number
- Student Name
- Percentage- Previous Node Pointer
- Next Node Pointer

## Author

Gayatri Patil

## Purpose

This project is developed for learning and understanding C programming, file handling, pointers and Doubly Linked List operations.
./student

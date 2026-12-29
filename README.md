<img width="1496" height="755" alt="image" src="https://github.com/user-attachments/assets/47b94ab3-cb5e-47b6-8734-85916652b85e" /># C Students Record System — Student Guide

# Student Record Management System using Doubly Linked List

## 1. Project Overview

The Student Record Management System is a menu-driven console application developed using the C programming language and Doubly Linked List data structure.

This project helps users manage student information efficiently. It demonstrates important concepts of Data Structures, Pointers, Dynamic Memory Allocation, File Handling and Modular Programming.

Student records are stored dynamically using a Doubly Linked List. Records can also be saved to a file and loaded when the application starts.

## 2. Features

- Add New Student Record
- Display All Student Records
- Modify Student Information
- Delete Student Record
- Count Total Student Records
- Sort Student Records
- Display Records in Reverse Order
- Save Student Records to File
- Load Student Records from File

## 3. Project Structure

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

## 4. Data Structure Used

This project uses a Doubly Linked List.

Each node contains:

- Roll Number
- Student Name
- Percentage
- Previous Node Pointer
- Next Node Pointer

  ## <img width="1774" height="887" alt="Doubly Linked List Diagram" src="https://github.com/user-attachments/assets/44e7af0b-50b7-4be9-a38b-cce1eafdd36b" />
Double linked list:

Each node has two pointers:

- `prev`: Stores the address of the previous node.
- `next`: Stores the address of the next node.

This allows traversal in both forward and backward directions.

## 5. Functional Modules

### 1. Add Record
- Creates a new student node.
- Accepts student details.
- Adds the new record to the linked list.

### 2. Display Records
- Displays all student records.
- Shows roll number, student name and percentage in table format.

### 3. Modify Record
- Searches for a student record.
- Modifies student information.

### 4. Delete Record
- Searches for the required student record.
- Deletes the selected record from the linked list.

### 5. Count Records
- Counts the total number of student records.

### 6. Sort Records
- Sorts student records according to the implemented sorting logic.

### 7. Reverse Display
- Displays student records in reverse order.

### 8. File Handling
- Saves student records into a file.
- Loads previously saved student records.

## 6. Compilation

Open the Ubuntu terminal and navigate to the project directory.

```bash
cd ~/DLL/Student_DLL/Student_Record_DLL
```

Compile the project:

```bash
make
```

## 7. Run the Application

```bash
./student
```

## 8. Clean Object Files

```bash
make clean
```

## 9. Rebuild the Project

```bash
make rebuild
```

## 10. Technologies Used

- Programming Language: C
- Operating System: Ubuntu Linux
- Compiler: GCC
- Build Tool: Make
- Data Structure: Doubly Linked List
- File Storage: Text File
- Version Control: Git and GitHub

## 11. Learning Outcomes

This project demonstrates practical implementation of:

- Structures
- Pointers
- Dynamic Memory Allocation
- Doubly Linked List
- Node Creation and Deletion
- Searching and Sorting
- File Handling
- Modular Programming
- Makefile
- Linux Commands
- Git and GitHub

## 12. Author

**Gayatri Patil**

## 13. Purpose

This project is developed for educational purposes to understand C programming, Data Structures, Pointers, File Handling and Doubly Linked List operations through practical implementation.

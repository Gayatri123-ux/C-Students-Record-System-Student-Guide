STUDENT RECORD MANAGEMENT SYSTEM USING DOUBLY LINKED LIST

Files:
  header.h      Structure and function declarations
  main.c        Main menu
  add_end.c     Add a student at the end
  print.c       Display all records
  count.c       Count records
  delete.c      Delete by roll number or name
  modify.c      Modify name or percentage
  sort.c        Display sorted records without changing list order
  rev_print.c   Display records from newest to oldest using prev
  save.c        Save records in student.txt
  load.c        Load records from student.txt
  Makefile      Build instructions

Ubuntu build:
  cd Student_Record_DLL
  make

Run:
  ./student

Clean generated files:
  make clean

Important:
  - Student names are one word (as specified in the supplied guide).
  - Percentage must be between 0 and 100.
  - The data file student.txt is created in the directory from which ./student is run.
  - Sorting uses a temporary array of node pointers, so the linked-list order is unchanged.
  - Reverse Display traverses backward using the prev pointer; it does not change the list.

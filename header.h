#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define DATA_FILE "student.txt"
#define NAME_SIZE 50

struct student
{
    int roll;
    char name[NAME_SIZE];
    float percentage;
    struct student *prev;
    struct student *next;
};

extern struct student *head;
extern int rno;

void add_end(void);
void print_records(void);
void count_records(void);
void delete_record(void);
void modify_record(void);
void sort_records(void);
void reverse_display(void);
void save_records(void);
void load_records(void);

#endif

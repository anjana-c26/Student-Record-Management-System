#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>

typedef struct student
{
	int rollno;
	char name[50];
	float percentage;
	struct student *next;
}sll;

void addrecord(sll **);
void delname(sll **);
void delrollno(sll **);
int countnode(sll *);
void display(sll *);
void savefile(sll *);
void readfile(sll **);
void searchrollno(sll *);
void searchname(sll *);
void searchpercentage(sll *);
void sortname(sll *);
void sortpercentage(sll *);
void deleteall(sll **);
void reverse(sll **ptr);
 



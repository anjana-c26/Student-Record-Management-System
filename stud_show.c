#include"student.h"

void display(sll *head)
{
        sll *p=head;
        if(p==0)
        {
                printf(" no data found\n");
                return  ;
        }
	printf("--------------------------------------\n");
	printf("Rollno   name   percentage\n");
	printf("--------------------------------------\n");
        while(p)
        {
                printf("%d %s %f\n",p->rollno,p->name,p->percentage);
                p=p->next;
        }
	printf("--------------------------------------\n");
}


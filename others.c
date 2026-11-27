#include"student.h"


void deleteall(sll **head)
{
        int c=1;
        sll *p=*head;
        while(p)
        {
                *head=p->next;
                free(p);
                sleep(1);
                printf("node %d deleted\n",c++);
                p=*head;
        }
	printf("Deletion Sucessfull\n");
}
void reverse(sll **head)
{
   if(*head==0)
   {
           printf("no record found\n");
           return ;
   }
   int i,c=countnode(*head);
   
   if(c>1)
   {      
	   sll **a=malloc(sizeof(sll *)*c);
           if(a==0)
	   {
		   printf("memory not allocated\n");
		   return;
	   }
	   sll *t=*head;
           for(i=0;i<c;i++)
           {
		   a[i]=t;
		   t=t->next;
	   }
           
           for(i=c-1;i>0;i--)
                 a[i]->next=a[i-1];
	   a[0]->next=0;
           *head=a[c-1];
           
	   free(a);
   }
   printf("reversed successfully\n");
}


#include"student.h"
void addrecord(sll **head)
{
        sll *new=malloc(sizeof(sll));
        if(new==0)
        {
                printf("memory not allocated\n");
                return;
        }

        sll *p=*head;
        int n=1;
        while(p)
        {
                if(p->rollno!=n++)
                        break;
                p=p->next;
        }
        if(p==0)
         new->rollno=n;
        else
         new->rollno=n-1;
	printf("Enter the name\n");
	scanf("%s",new->name);
l:	printf("Enter the percentage (0-100)\n");
        scanf("%f",&p->percentage);

        if((new->percentage<0)||(new->percentage>100))
	{
	     	printf("Invalid percentage. Enter between 0 and 100\n");
                      goto l;
	}
	
	if((*head==0)||(new->rollno<(*head)->rollno))
	{
		new->next=*head;
		*head=new;
	}
	else
	{
		p=*head;
		while((p->next!=0)&&(new->rollno>p->next->rollno))
			p=p->next;
		new->next=p->next;
		p->next=new;
	}
}

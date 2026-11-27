#include"student.h"

int countnode(sll *head)
{
	sll *p=head;
	int c=0;
	if(head==0)
	{
		printf("Count: no record found\n");
		return 1;
	}
	while(p)
	{
		c++;
		p=p->next;
	}
	return c;

}

void delrollno(sll **head)
{
	if(*head==0)
	{
		printf("No record Found\n");
		return;
	}
	int no;
	printf("Enter the rollno\n");
	scanf("%d",&no);
	sll *p=*head,*prev;
	while(p)
	{
		if(p->rollno==no)
		{  
			if(p==*head)
				*head=p->next;
			else
				prev->next=p->next;		   
			free(p);
			printf("sucessful Deletion\n");
			return ;
		}
		prev=p;
		p=p->next;
	}
	printf("Data not found\n");
}
void delname(sll **head)
{
	if(*head==0)
	{
		printf("No record Found\n");
		return;
	}
	char s[50];
	int flag=0,i=0,no;
	printf("Enter the name\n");
	scanf("%s",s);
	sll *p=*head,*prev;
	while(p)
	{
		if(strcmp(p->name,s)==0)
			flag++;
		p=p->next;
	}


	if(flag==0)
		printf("Data not found\n");
	else if(flag==1)
	{
		p=*head;
		while(p)
		{
			if(strcmp(p->name,s)==0)
			{
				if(p==*head)
					*head=p->next;
				else
					prev->next=p->next;
				free(p);
				printf("sucessful Deletion\n");
				return ;
			}
			prev=p;
			p=p->next;
		}

	}
	else if(flag>1)
	{
		printf("Matching results\n");
		p=*head;
		int c=countnode(*head),a[c],i=0,rollno,j=0;
		while(p)
		{
			if(strcmp(p->name,s)==0)
			{
				printf("%d %s %f\n",p->rollno,p->name,p->percentage);
				a[i++]=p->rollno;
			}
			p=p->next;
		}
l:	  printf("Enter the rollno\n");
	  scanf("%d",&rollno);
	  for(int j=0;j<i;j++)
		  if(a[j]==rollno)
	             break;
	  if(j==i)
	  {
		  printf("Invalid rollno\n");
		  goto l;
	  }
	  else
	  {
		  p=*head;
		  while(p)
		  {
			  if((p->rollno==rollno)&&(strcmp(p->name,s)==0))

			  {
				  if(p==*head)
					  *head=p->next;
				  else
					  prev->next=p->next;
				  free(p);
				  printf("sucessful Deletion\n");
				  return ;
			  }
			  prev=p;
			  p=p->next;
		  }
            }
	}
}	


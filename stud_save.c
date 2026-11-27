#include"student.h"

void savefile(sll *head)
{
   if(head==0)
   {
           printf("no record found\n");
           return ;
   }
  
   FILE *fp=fopen("student.data","w");
   sll *p=head;
   while(p)
   {
           fprintf(fp,"%d %s %f\n",p->rollno,p->name,p->percentage);
           p=p->next;
   }
   fclose(fp);
}
void readfile(sll **head)
{
        sll *new;
        FILE *fp=fopen("student.data","r");
        if(fp==0)
        {
                printf("file not fount\n");
                return ;
        }
        while(1)
        {
                new=malloc(sizeof(sll));
                if(fscanf(fp,"%d%s%f",&new->rollno,new->name,&new->percentage)==-1)
                        break;
                new->next=0;
                if(*head==0)
                        *head=new;
                else
                {
                        sll *p=*head;
                        while(p->next)
                              p=p->next;
                        p->next=new;
                }
                
        }
        fclose(fp);
}


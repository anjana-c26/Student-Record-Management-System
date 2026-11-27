#include"student.h"

void searchrollno(sll *head)
{       
	if(head==0)
	{
		printf("no record found");
		return ;
	}
	display(head);
	int num,flag=0;
	char s[50];
	printf("Enter the rollno\n");
	scanf("%d",&num);
	sll *p=head;
	while(p)
	{
		if(p->rollno==num)
		{
			printf("Enter the new name and percentage\n");
			scanf("%s",s);
			strcpy(p->name,s);
			scanf("%f",&p->percentage);
			flag=1;
			break;
		}
		p=p->next;
	}
	if(flag==0)
		printf("Record not found\n");
}
void searchname(sll *head)
{

	int flag=0,num,j;
	char s[50],newname[50];
	float percentage;
	if(head==0)
	{
		printf("No record found\n");
		return;
	}
	printf("Enter the name\n");
	scanf("%s",s);
	sll *p=head;
	//Count matching name
	while(p)
	{       
		if(strcmp(p->name,s)==0)
			flag++;
		p=p->next;
	}
	if(flag==0)
	{
		printf("No matching names\n");
		return;
	}
	if(flag>1)
	{       
		printf("Matching record\n");
		p=head;
		while(p)
		{
			if(strcmp(p->name,s)==0)
				printf("%d %s %f\n",p->rollno,p->name,p->percentage);

			p=p->next;
		}
		while(1)
		{
			printf("Enter the rollno of the record to modify\n");
			scanf("%d",&num);
			p=head;
			while(p)
			{
				if(p->rollno==num && strcmp(p->name,s)==0)
					break;
				p=p->next;
			}
			if(p)
				break;
			printf("No matching data\n");
		}
	}
	else
	{
                p=head;
		while(p)
		{
			if(strcmp(p->name,s)==0)
				break;
			p=p->next;
		}
	}

		printf("Enter the new name \n");
		scanf("%s",newname);
		printf("Enter the new percentage\n");
		scanf("%f",&percentage);
		if(percentage<0||percentage>100)
		{
			printf("invalid percentage\n");
			return;
		}		  
		strcpy(p->name,newname);
		p->percentage=percentage;
		printf("record modified sucessfully");
	
}


void searchpercentage(sll *head)
{

	int flag=0,num,j;
	char s[50],newname[50];
	float percentage;
	if(head==0)
	{
		printf("No record found\n");
		return;
	}
	printf("Enter the percentage\n");
	scanf("%f",&percentage);
	sll *p=head;
	//Count matching name
	while(p)
	{       
		if(p->percentage==percentage)
			flag++;
		p=p->next;
	}
	if(flag==0)
	{
		printf("No matching names\n");
		return;
	}
	if(flag>1)
	{       
		printf("Matching record\n");
		p=head;
		while(p)
		{
			if(p->percentage==percentage)
				printf("%d %s %f\n",p->rollno,p->name,p->percentage);

			p=p->next;
		}
		while(1)
		{
			printf("Enter the rollno of the record to modify\n");
			scanf("%d",&num);
			p=head;
			while(p)
			{
				if((p->rollno==num)&&(p->percentage==percentage))
					break;
				p=p->next;
			}
			if(p)
				break;
			printf("No matching data\n");
		}
	}
	else
	{     
		p=head;
		while(p)
		{
			if(p->percentage==percentage)
				break;
			p=p->next;
		}
	}

		printf("Enter the new name\n");
		scanf("%s",newname);
		printf("Enter the new percentage\n");
		scanf("%f",&percentage);
		if(percentage<0||percentage>100)
		{
			printf("invalid percentage\n");
			return;
		}		  
		strcpy(p->name,newname);
		p->percentage=percentage;
		printf("record modified sucessfully");
	
}

/*void searchname(sll *head)
{
        int flag=0,num,j;
        char s[50],newname[50];
        float percentage;

        if(head==NULL)
        {
                printf("No record Found\n");
                return;
        }

        printf("Enter the name\n");
        scanf("%49s",s);

        sll *p=head;

        // Count matching names
        while(p)
        {
                if(strcmp(p->name,s)==0)
                        flag++;

                p=p->next;
        }

        if(flag==0)
        {
                printf("No matching name\n");
                return;
        }

        // Multiple matching names
        if(flag>1)
        {
                printf("Matching records\n");

                p=head;

                while(p)
                {
                        if(strcmp(p->name,s)==0)
                                printf("%d %s %f\n",
                                p->rollno,p->name,p->percentage);

                        p=p->next;
                }

                // Validate selected roll number
                while(1)
                {
                        printf("Enter the rollno of the record to modify\n");
                        scanf("%d",&num);

                        p=head;

                        while(p)
                        {
                                if(p->rollno==num &&
                                   strcmp(p->name,s)==0)
                                        break;

                                p=p->next;
                        }

                        if(p)
                                break;

                        printf("No matching rollno. Try again\n");
                }
        }
        else
        {
                // Only one matching name
                p=head;

                while(p)
                {
                        if(strcmp(p->name,s)==0)
                                break;

                        p=p->next;
                }
        }

        // Modify the selected record
        printf("Enter the new name\n");
        scanf("%49s",newname);

        printf("Enter the new percentage\n");
        scanf("%f",&percentage);

        if(percentage<0 || percentage>100)
        {
                printf("Invalid percentage\n");
                return;
        }

        strcpy(p->name,newname);
        p->percentage=percentage;

        printf("Record modified successfully\n");
}
*/

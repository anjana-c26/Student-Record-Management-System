#include"student.h"
int main()
{

	sll *head=0;
	int c;
	char op,rollno,name,percent,op2;
	readfile(&head);

	while(1)
	{
	

		printf("*********STUDENT RECORD MENU*********\n");
		printf("a/A : Add new record\nd/D : Delete a record\ns/S : Show the list\nm/M : Modify a record\nv/V : Save records\ne/E : Exit\nt/T : Sort the list\nl/L : Delete all the records\nr/R : Reverse the list\n");           
		printf("Enter your choice\n");
		scanf(" %c",&op);
		
		
		switch(op)
		{
			case 'a':
			case 'A':addrecord(&head);break;
			case 'd':
			case 'D':printf("r/R : Enter the rollno to delete\nn/N : Enter name to delete\n");
                                 scanf(" %c",&rollno);
                                 switch(rollno)
                                 {
                                         case 'r':delrollno(&head);break;
                                         case 'R':delrollno(&head);break;
                                         case 'n':delname(&head);break;
                                         case 'N':delname(&head);break;
                                         default :printf("Invalid choice\n");
                                 }
                                 break;
			case 's':
			case 'S':display(head);break;
			case 'm':
			case 'M': printf("Enter which record to search for modification\n");
				  printf("R/r : search by roll number\nN/n : Search by name\nP/p : Search by percentage\n");
				  scanf(" %c",&op2);
				  switch(op2)
				  {
					  case 'R':
				          case 'r':searchrollno(head);break;
                                          case 'N':
		                          case 'n':searchname(head);break;
					  case 'P':
					  case 'p':searchpercentage(head);break;

				          default:printf("Invalid input\n");
				  } 
				  break;
			case 'v':
			case 'V':savefile(head);break;

			case 'e':
			case 'E':printf("S/s : Save and exit\nP/p : Exit without saving\n");
				 char op3;
				 scanf(" %c",&op3);
				 switch(op3)
				 {
					 case 'S':
				         case 's':savefile(head);
				                  exit(0);
				         case  'P':
				         case  'p': exit(0);
				 }

			case 't':
			case 'T':printf("N/n : Sort with name\nP/p : Sort with percentage\n");
				 char op4;
				 scanf(" %c",&op4);
				 switch(op4)
				 { 
					 case 'N':
					 case 'n':sortname(head);break;
                 		       	 case 'P':
                                         case 'p':sortpercentage(head);break;
                                 }
				 break;
			case 'l':
			case 'L':deleteall(&head);break;
			case 'r':reverse(&head);break;
			case 'R':reverse(&head);break;

		}

	}
	return 0;
}



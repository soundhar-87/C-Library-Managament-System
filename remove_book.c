#include"header_file.h"
void remove_book(bd**ptr)
{
	int opt,cou,count;
	char op,bn[10],ba[10];
	int bid;
	printf("1 --> Remove By Book ID\n");
	printf("2 --> Remove By Book Name\n");
	printf("3 --> Return To Menu\n");
	printf("\n\n");
	printf("Enter The Options: ");
	scanf("%d",&opt);
	bd*id,*name,*temp,*prev,*name2,*name1;
	id=*ptr;
	name=*ptr;
	temp=*ptr;
	name2=*ptr;
	name1=*ptr;
	if(opt==1)
	{
ID:
		printf("\n");
	        cou=0;
		printf("Enter The Book ID: ");
		scanf("%d",&bid);
		printf("\n");
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		while(id!=0)
		{
			if(id->book_id==bid)
			{
				cou++;
				printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",id->book_id,id->book_name,id->book_author,id->book_type,id->book_quantity);
				id=id->next;
				printf("\t\t*                                                                             *\n");

			}
			else
				id=id->next;
		}
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		if(cou==0)
		{
			printf("Enter Valid Book ID\n");
			goto ID;
		}
		printf("\n");
		printf("Do You Want To Delete(Y/y): ");
		scanf(" %c",&op);
		if((op=='y')||(op=='Y'))
		{
			while(temp!=0)
			{
				if(temp->book_id==bid)
				{
					if(temp==*ptr)
					{
						*ptr=temp->next;
					}
					else
					{
						prev->next=temp->next; 
					}
					free(temp);
					temp=NULL;
					printf("Book Is Deleted Successfully\n");
					return;
				}
				else
				{
					prev=temp;
					temp=temp->next;
				}
			}
		}
	}
	else if(opt==2)
	{
rebook:
	        count=0;
		printf("Enter The Book Name: ");
		scanf("%s",bn);
		while(name!=0)
		{
			if((strcmp(name->book_name,bn))==0)
			{
				count++;
				name=name->next;
			}
			else
				name=name->next;
		}
		if(count>1)
		{
			printf("\n");
			printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
			printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
			printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
			while(name1!=0)
			{

				if((strcmp(name1->book_name,bn))==0)
				{

					printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",name1->book_id,name1->book_name,name1->book_author,name1->book_type,name1->book_quantity);
					printf("\t\t*                                                                             *\n");
					name1=name1->next;
				}
				else
					name1=name1->next;
			}
			printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
reenter:
			printf("1 --> Delete By Author Name\n");
			printf("2 --> Delete By Book ID\n");
			printf("\n");
			printf("Enter The Option: ");
			printf("\n");
			scanf("%d",&opt);
			if(opt==1)
			{
				int reauthor=0;
				printf("Enter The Author Name: ");
				scanf("%s",ba);
				while(name2!=0)
				{
					if((strcmp(name2->book_author,ba))==0)
					{
						reauthor++;
						if(name2==*ptr)
						{
							*ptr=name2->next;
						}
						else
						{
							prev->next=name2->next; 
						}
						free(name2);
						name2=NULL;
						printf("Book Is Deleted Successfully\n");
						return;
					}
					else
					{
						prev=name2;
						name2=name2->next;
					}
				}
				if(reauthor==0)
				{
					printf("Enetr the valid Author Name\n\n");
					goto reenter;
				}
			}
			else if(opt==2)
			{
				goto ID;
			}
			else
			{
				printf("Enter The Valid Option\n");
				goto reenter;
			}
		}	
		else if(count==1)
		{
			printf("\n");
			printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
			printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
			printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
			while(name1!=0)
			{
				if((strcmp(name1->book_name,bn))==0)
				{
					printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",name1->book_id,name1->book_name,name1->book_author,name1->book_type,name1->book_quantity);
					printf("\t\t*                                                                             *\n");
				}
				else
					name1=name1->next;
			}
			printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
			printf("\n");
			printf("Do You Want To Delete(Y/y): ");
			scanf(" %c",&op);
			if((op=='y')||(op=='Y'))
			{
				while(temp!=0)
				{
					if(strcmp(temp->book_name,bn)==0)
					{
						if(temp==*ptr)
						{
							*ptr=temp->next;
						}
						else
						{
							prev->next=temp->next; 
						}
						free(temp);
						temp=NULL;
						printf("Book Is Deleted Successfully\n");
						return;
					}
					else
					{
						prev=temp;
						temp=temp->next;
					}
				}
			}
		}
		else if(count==0)
		{
			printf("Enter The Valid Book Name");
			printf("\n\n\n");
			goto rebook;
		}

	}
	else if(opt==3)
		return;
}

#include"header_file.h"
void update_book(bd**ptr)
{
	bd*temp=*ptr;
	bd*temp1=*ptr;
	int bid,ubid,uqty,opt,count;
	char uname[10],name[10],uaut[10],utype[10];
	printf("\n");
	printf("1 --> Update By ID\n");
	printf("2 --> Update By Book Name\n");
	printf("3 --> Back To Menu\n");
	printf("\n");
	printf("Enter The Option: ");
	scanf("%d",&opt); 
	if(opt==1)
	{
name:
		temp=*ptr;
		printf("Enter The Book ID: ");
		scanf("%d",&bid);
		printf("\n");
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
                printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		while(temp!=0)
		{
			if(temp->book_id==bid)
			{
				 printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",temp->book_id,temp->book_name,temp->book_author,temp->book_type,temp->book_quantity);
                                 temp=temp->next;
                                 printf("\t\t*                                                                             *\n");

			}
			else
				temp=temp->next;
		}
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\n");
		while(temp1!=0)
		{
			if(temp1->book_id==bid)
			{
				printf("1 --> Update By ID\n");
				printf("2 --> Update By Book Name\n");
				printf("3 --> Update By Book Author\n");
				printf("4 --> Update By Book Type\n");
				printf("5 --> Update By Book Quantity\n");
				printf("\n");
				printf("Enter The Option To Update: ");
				scanf("%d",&opt);
				if(opt==1)
				{
					printf("Enter The ID To Update: ");
					scanf("%d",&ubid);
					temp1->book_id=ubid;
					printf("\n");
					printf("Successfully Update The Details\n");
					printf("\n");
					return;
				}
				else if(opt==2)
				{
					printf("Enter The Book Name To Update: ");
					scanf("%s",uname);
					strcpy(temp1->book_name,uname);
					printf("\n");
					printf("Successfully Update The Details\n");
					printf("\n");
					return;
				}
				else if(opt==3)
				{
					printf("Enter The Book Author To Update: ");
					scanf("%s",uaut);
					strcpy(temp1->book_author,uaut);
					printf("\n");
					printf("Successfully Update The Details\n");
					printf("\n");
					return;
				}
				else if(opt==4)
				{
					printf("Enter The Book Type To Update: ");
					scanf("%s",utype);
					strcpy(temp1->book_type,utype);
					printf("\n");
					printf("Successfully Update The Details\n");
					printf("\n");
					return;
				}
				else if(opt==5)
				{
					printf("Enter The Book Quantity To Update: ");
					scanf("%d",&uqty);
					temp1->book_quantity=uqty;
					printf("\n");
					printf("Successfully Update The Details\n");
					printf("\n");
					return;
				}
			}
			temp1=temp1->next;
		}

	}
	else if(opt==2)
	{
		int count=0;
		printf("Enter The Book Name: ");
		scanf("%s",name);
		printf("\n");
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
                printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		while(temp!=0)
		{
			if(strcmp(temp->book_name,name)==0)
			{
				 count++;
				 printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",temp->book_id,temp->book_name,temp->book_author,temp->book_type,temp->book_quantity);
                                 temp=temp->next;
                                 printf("\t\t*                                                                             *\n");

			}
			else
				temp=temp->next;
		}
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\n");
		if(count==1)
		{
			while(temp1!=0)
			{
				if(strcmp(temp1->book_name,name)==0)
				{
					printf("1 --> Update By ID\n");
					printf("2 --> Update By Book Name\n");
					printf("3 --> Update By Book Author\n");
					printf("4 --> Update By Book Type\n");
					printf("5 --> Update By Book Quantity\n");
					printf("\n");
					printf("Enter The Option To Updata: ");
					scanf("%d",&opt);
					if(opt==1)
					{
						printf("Enter The ID To Update: ");
						scanf("%d",&ubid);
						temp1->book_id=ubid;
						printf("\n");
						printf("Successfully Update The Details\n");
						printf("\n");
						return;
					}
					else if(opt==2)
					{
						printf("Enter The Book Name To Update: ");
						scanf("%s",uname);
						strcpy(temp1->book_name,uname);
						printf("\n");
						printf("Successfully Update The Details\n");
						printf("\n");
						return;
					}
					else if(opt==3)
					{
						printf("Enter The Book Author To Update: ");
						scanf("%s",uaut);
						strcpy(temp1->book_author,uaut);
						printf("\n");
						printf("Successfully Update The Details\n");
						printf("\n");
						return;
					}

					else if(opt==4)
					{
						printf("Enter The Book Type To Update: ");
						scanf("%s",utype);
						strcpy(temp1->book_type,utype);
						printf("\n");
						printf("Successfully Update The Details\n");
						printf("\n");
						return;
					}
					else if(opt==5)
					{
						printf("Enter The Book Quantity To Update: ");
						scanf("%d",&uqty);
						temp1->book_quantity=uqty;
						printf("\n");
						printf("Successfully Update The Details\n");
						printf("\n");
						return;
					}
				}
				temp1=temp1->next;
			}
		}
		else if(count>1)
			goto name;
	}
}

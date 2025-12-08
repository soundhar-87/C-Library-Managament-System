#include"header_file.h"
void search_book(bd**ptr)
{
	int opt,bid,count_id,count_name;
        int count_aut=0,count_type=0;
        char baut[20],bname[20],btype[20];
	bd*temp=*ptr;
	if(ptr==0)
	{
		printf("No Books Found In Datasheet\n");
		return;
	}
	printf("1 --> Search By Book ID\n");	
	printf("2 --> Search By Book Name\n");	
	printf("3 --> Search By Book Author\n");	
	printf("4 --> Search By Book Type\n");
	printf("\n");
	printf("Enter The Optaion: ");
	scanf("%d",&opt);
	if(opt==1)
	{
book_id:
		count_id=0;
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
				count_id++;
				printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",temp->book_id,temp->book_name,temp->book_author,temp->book_type,temp->book_quantity);
				temp=temp->next;
				printf("\t\t*                                                                             *\n");

			}
			else
				temp=temp->next;
		}
                printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\n");
		if(count_id==0)
		{
			printf("Enter The Valid Book ID\n\n");
			temp=*ptr;
			goto book_id;
		}
		printf("\n\n");
	}
	else if(opt==2)
	{
book_name:
	        count_name=0;
		printf("Enter The Book Name: ");
		scanf("%s",bname);
		printf("\n");
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
                printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
                printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		while(temp!=0)
		{
			if(strcmp(temp->book_name,bname)==0)
			{
				count_name++;
				printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",temp->book_id,temp->book_name,temp->book_author,temp->book_type,temp->book_quantity);
				temp=temp->next;
				printf("\t\t*                                                                             *\n");
			}
			else
				temp=temp->next;
		}
                printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\n");
		if(count_name==0)
		{
			printf("Enter The Valid Book Name\n\n");
			temp=*ptr;
			goto book_name;
		}
		printf("\n\n");
	}
	else if(opt==3)
	{
book_aut:
		count_aut=0;
		printf("Enter The Book Author: ");
		scanf("%s",baut);
		printf("\n");
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
                printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
                printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		while(temp!=0)
		{
			if(strcmp(temp->book_author,baut)==0)
			{
				count_aut++;
				printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",temp->book_id,temp->book_name,temp->book_author,temp->book_type,temp->book_quantity);
				temp=temp->next;
				printf("\t\t*                                                                             *\n");
			}
			else
				temp=temp->next;
		}
                printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\n");
		if(count_aut==0)
		{
			printf("Enter The Valid Book Name\n\n");
			temp=*ptr;
			goto book_aut;
		}
		printf("\n\n");
	}
	else if(opt==4)
	{
book_type:
	        count_type=0;
		printf("Enter The Book Type: ");
		scanf("%s",btype);
		printf("\n");
		printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
                printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
                printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		while(temp!=0)
		{
			if(strcmp(temp->book_type,btype)==0)
			{
				count_type++;
				printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",temp->book_id,temp->book_name,temp->book_author,temp->book_type,temp->book_quantity);
				temp=temp->next;
				printf("\t\t*                                                                             *\n");
			}
			else
				temp=temp->next;
		}
                printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\n");
		if(count_type==0)
		{
			printf("Enter The Valid Book Name\n\n");
			temp=*ptr;
			goto book_type;
		}
		printf("\n\n");
	}
}








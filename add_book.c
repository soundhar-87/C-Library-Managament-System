#include"header_file.h"
static int id=8786;
void add_book_details(bd**ptr)
{
        bd*temp=(bd*)malloc(sizeof(bd));
	temp->book_id=++id;
	printf("Enter The Book Name: ");
	scanf(" %[^\n]",temp->book_name);
	printf("Enter The Book Author: ");
	scanf(" %[^\n]",temp->book_author);
	printf("Enter The Book Type: ");
	scanf(" %[^\n]",temp->book_type);
	printf("Enter The Book Quantity: ");
	scanf("%d",&temp->book_quantity);
	if(*ptr==0)
	{
		temp->next=*ptr;
		*ptr=temp;
	}
	else
	{
		bd*last=*ptr;
		while(last->next!=0)
			last=last->next;
		temp->next=last->next;
		last->next=temp;
	}
}



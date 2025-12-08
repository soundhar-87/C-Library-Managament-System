#include"header_file.h"
void view_book(bd*ptr)
{
	if(ptr==0)
	{
		printf("\n");
		printf("NO Books Found\n");
		return;
	}
	printf("\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	while(ptr!=0)
	{
		printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",ptr->book_id,ptr->book_name,ptr->book_author,ptr->book_type,ptr->book_quantity);
		ptr=ptr->next;
		printf("\t\t*                                                                             *\n");

	}
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\n\n");
}


#include"header_file.h"
void save_book(bd*ptr)
{
	int count=0;
	if(ptr==0)
	{
		printf("No Book Details Are Found\n");
		return;
	}
	FILE*fs=fopen("Book_details","w+");
	if(count==0)
	{
		fprintf(fs,"* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
                fprintf(fs,"*                            BOOK MANAGEMENT DETAILS                          *\n");
                fprintf(fs,"* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		fprintf(fs,"* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
                fprintf(fs,"* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	}
	while(ptr!=0)
	{
		count++;
		 fprintf(fs,"*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",ptr->book_id,ptr->book_name,ptr->book_author,ptr->book_type,ptr->book_quantity);
		 ptr=ptr->next;
        fprintf(fs,"*                                                                             *\n");
		 
	}
        fprintf(fs,"* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("Details Are Successfully Saved...\n");
	printf("\n");
}


#include "header_file.h"

void list_issue_book(ib *ptr)
{
    if (ptr == 0)
    {
        printf("\nNO Books Found\n");
        return;
    }

    printf("\n");
    printf("\t\t*-------------------------------------------------------------------------------------------------------*\n");
    printf("\t\t*                               LIBRARY BOOKS ISSUE DETAILS                                             *\n");
    printf("\t\t*-------------------------------------------------------------------------------------------------------*\n");

    // UPDATED HEADER WITH RETURN DATE & FINE
    printf("\t\t* %-8s %-15s %-8s %-15s %-5s %-12s %-12s %-12s %-6s *\n",
           "BOOK ID", "BOOK NAME", "USER ID", "USER NAME", "QTY",
           "ISS DATE", "DUE DATE", "RET DATE", "FINE");

    printf("\t\t*-------------------------------------------------------------------------------------------------------*\n");

    while (ptr != 0)
    {
        // UPDATED PRINT INCLUDING RETURN DATE AND FINE
        printf("\t\t* %-8d %-15s %-8d %-15s %-5d %-12s %-12s %-12s %-6d *\n",
               ptr->is_book_id,
               ptr->is_book_name,
               ptr->is_user_id,
               ptr->is_user_name,
               ptr->is_book_quantity,
               ptr->date_issue,
               ptr->due_date,
               ptr->return_date,   // <-- NEW
               ptr->fine);  // <-- NEW

        printf("\t\t*                                                                                                       *\n");

        ptr = ptr->next;
    }

    printf("\t\t*-------------------------------------------------------------------------------------------------------*\n");
}










/*#include"header_file.h"
void list_issue_book(ib*ptr)
{
	if(ptr==0)
	{
		printf("\n");
		printf("NO Books Found\n");
		return;
	}
	printf("\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\t\t*                               LIBRARY BOOKS ISSUE DETAILS                                 *\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\t\t* %-8s   %-12s   %-8s   %-12s   %-10s %-12s %-12s  *\n","BOOK ID", "BOOK NAME", "USER ID", "USER NAME", "QTY", "ISSUE DATE", "DUE DATE");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	while(ptr!=0)
	{
	      printf("\t\t* %-8d   %-12s   %-8d   %-12s   %-10d %-12s %-12s  *\n",ptr->is_book_id,ptr->is_book_name,ptr->is_user_id,ptr->is_user_name,ptr->is_book_quantity,ptr->date_issue,ptr->due_date);
              printf("\t\t*                                                                                           *\n");
		ptr=ptr->next;
	}
	printf("\t\t*-------------------------------------------------------------------------------------------*\n");

} */     

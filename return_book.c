#include"header_file.h"
void return_book(bd**ptr,ib**iptr)
{
	int rt_id,rt_qty,rt_pid;
	char rt_name[20],rt_date[20],op;
	bd*temp=*ptr;
	ib*rt_temp=*iptr;
	printf("\n");
	printf("Enter The Person ID: ");
	scanf("%d",&rt_pid);
	//	printf("Enter The Book Name: ");
	//	scanf(" %[^\n]",rt_name);
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\t\t*                                     LIBRARY BOOKS ISSUE DETAILS                                                 *\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\t\t* %-8s   %-12s   %-8s   %-12s   %-6s %-12s %-12s %-12s %-8s      *\n","BOOK ID", "BOOK NAME", "USER ID", "USER NAME", "QTY","ISSUE DATE", "DUE DATE", "RETURN DATE", "FINE");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	while(rt_temp!=0)
	{
		if(rt_temp->is_user_id==rt_pid)
		{
			printf("\t\t* %-8d   %-12s   %-8d   %-12s   %-6d %-12s %-12s %-12s %-8.2d      *\n", rt_temp->is_book_id, rt_temp->is_book_name, rt_temp->is_user_id,rt_temp->is_user_name,rt_temp->is_book_quantity,rt_temp->date_issue, rt_temp->due_date,rt_temp->return_date,rt_temp->fine);
			printf("\t\t*-----------------------------------------------------------------------------------------------------------------*\n");
			rt_temp=rt_temp->next;
		}
		else
		rt_temp=rt_temp->next;
	}
	printf("\n");
	rt_temp=*iptr;
	printf("Enter The Return Book Name: ");
	scanf(" %[^\n]",rt_name);
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\t\t*                                     LIBRARY BOOKS ISSUE DETAILS                                                 *\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\t\t* %-8s   %-12s   %-8s   %-12s   %-6s %-12s %-12s %-12s %-8s      *\n","BOOK ID", "BOOK NAME", "USER ID", "USER NAME", "QTY","ISSUE DATE", "DUE DATE", "RETURN DATE", "FINE");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	while(rt_temp!=0)
	{
		if(strcmp(rt_temp->is_book_name,rt_name)==0)
		{

				printf("\t\t* %-8d   %-12s   %-8d   %-12s   %-6d %-12s %-12s %-12s %-8.2d      *\n", rt_temp->is_book_id, rt_temp->is_book_name, rt_temp->is_user_id,rt_temp->is_user_name,rt_temp->is_book_quantity,rt_temp->date_issue, rt_temp->due_date,rt_temp->return_date,rt_temp->fine);
				printf("\t\t*-----------------------------------------------------------------------------------------------------------------*\n");
			//	rt_temp=rt_temp->next;
			rt_qty=1;
			rt_temp->is_book_quantity=rt_temp->is_book_quantity-rt_qty;
			if(rt_temp->is_book_quantity<0)
			{
				rt_temp->is_book_quantity=0;
			}
			while(temp!=0)
			{
				if(temp->book_id==rt_id)
				{
					temp->book_quantity=temp->book_quantity+rt_qty;
				}
				temp=temp->next;
			}
			char date[20];
			time_t t = time(NULL);

			if (t == (time_t)-1) {
				perror("time failed");
			}

			struct tm *tm_ptr = localtime(&t);
			if (tm_ptr == NULL) {
				perror("localtime failed");
			}

			if (strftime(date, sizeof(date), "%d/%m/%Y", tm_ptr) == 0) {
				fprintf(stderr, "strftime failed: buffer too small.\n");
			}

			//strcpy(rt_temp->return_date,date);
			printf("Enter The Return Date: ");
			scanf(" %[^\n]",rt_date);
			strcpy(rt_temp->return_date,rt_date);
			int due_num=atoi(rt_temp->due_date);
			int ret_num=atoi(rt_temp->return_date);
			int fees=ret_num-due_num;
			if(fees>0)
			{
				rt_temp->fine=fees*100;
			}
			else
				rt_temp->fine=0;
			break;
		}
		rt_temp=rt_temp->next;
	}
	printf("Do You Want Save The Issue Details(Y/y): ");
	scanf(" %c",&op);
	if(op=='y' || op=='Y')
	{
		ib*rt_temp=*iptr;
		FILE *fi = fopen("Issue_details", "w");

		if(fi == NULL)
		{
			printf("File Error\n");
			return;
		}

		fseek(fi, 0, SEEK_END);

		if (ftell(fi) == 0)
		{
			fprintf(fi, "* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
			fprintf(fi, "*                                     LIBRARY BOOKS ISSUE DETAILS                                                 *\n");
			fprintf(fi, "* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");

			fprintf(fi,
					"* %-8s   %-12s   %-8s   %-12s   %-6s %-12s %-12s %-12s %-8s      *\n",
					"BOOK ID", "BOOK NAME", "USER ID", "USER NAME", "QTY",
					"ISSUE DATE", "DUE DATE", "RETURN DATE", "FINE");

			fprintf(fi, "* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		}
		while(rt_temp!=0)
		{

			fprintf(fi,
					"* %-8d   %-12s   %-8d   %-12s   %-6d %-12s %-12s %-12s %-8.2d      *\n",
					rt_temp->is_book_id,
					rt_temp->is_book_name,
					rt_temp->is_user_id,
					rt_temp->is_user_name,
					rt_temp->is_book_quantity,
					rt_temp->date_issue,
					rt_temp->due_date,
					rt_temp->return_date,
					rt_temp->fine);

			fprintf(fi, "*-----------------------------------------------------------------------------------------------------------------*\n");
			rt_temp=rt_temp->next;
		}

		fclose(fi);
		printf("Details Are Successfully Saved...\n\n");
	}

	/*printf("\t\t*-------------------------------------------------------------------------------------------*\n");
	  rt_temp=*iptr;
	  printf("\n");
	  printf("Enter The Return Book Quantity: ");
	  scanf("%d",&rt_qty);
	  while(rt_temp!=0)
	  {
	  if(rt_temp->is_book_id==rt_id)
	  {
	  rt_temp->is_book_quantity=rt_temp->is_book_quantity-rt_qty;
	  }
	  else
	  rt_temp=rt_temp->next;
	  }
	  while(temp!=0)
	  {
	  if(temp->book_id==rt_id)
	  {
	  temp->book_quantity=temp->book_quantity+rt_qty;
	  }
	  else
	  temp=temp->next;
	  }
	  return;*/


}


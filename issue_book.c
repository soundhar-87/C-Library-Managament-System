#include"header_file.h"
void issue_book(bd**ptr,ib**iptr)
{
	char bname[10],pname[20],op;
	bd*temp=*ptr;
	int iid,qty,pid,b_id;
	printf("Enter The Book ID To Issue: ");
	scanf("%d",&b_id);
	printf("\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	printf("\t\t* BOOK ID \t BOOK NAME \t BOOK AUTHOR \t BOOK TYPE \t BOOK QUANTITY*\n");
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	while(temp!=0)
	{
		if(temp->book_id==b_id)
		{
			printf("\t\t*  %d   \t  %-10s \t  %-10s \t  %-10s \t   %-6d     *\n",temp->book_id,temp->book_name,temp->book_author,temp->book_type,temp->book_quantity);
			temp=temp->next;
			printf("\t\t*                                                                             *\n");

		}
		else
			temp=temp->next;
	}
	printf("\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
	temp=*ptr;
	ib*itemp=(ib*)malloc(sizeof(ib));
	//printf("Enter The Book ID to Issue: ");
	//scanf("%d",&iid);
	while(temp!=0)
	{
		if(temp->book_id==b_id)
		{
			if(temp->book_quantity<=0)
			{
				printf("No Book Available in this ID\n\n");
				return;
			}
			itemp->is_book_id=temp->book_id;
			strcpy(itemp->is_book_name,temp->book_name);
			printf("Enter The Person ID: ");
			scanf("%d",&pid);
			itemp->is_user_id=pid;
			printf("Enter The Person Name: ");
			scanf(" %[^\n]",pname);
			strcpy(itemp->is_user_name,pname);
qt:
			//printf("Enter The Quantity: ");
			//scanf("%d",&qty);
			qty=1;
			if(temp->book_quantity<qty)
			{
				printf("%d Books Are Only Available\n\n",temp->book_quantity);
				goto qt;
			}
			itemp->is_book_quantity=qty;
			temp->book_quantity=temp->book_quantity-qty;
			// IN DATE FOR USER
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

			strcpy(itemp->date_issue,date);

			// DUE DATE FOR USER

			char date1[20];
			time_t f = time(NULL);

			if (f == (time_t)-1) {
				perror("time failed");
			}

			// Add 7 days (7 * 24 hours * 60 minutes * 60 seconds) to the current time 't'
			f += 7 * 24 * 60 * 60;

			struct tm *tm_p = localtime(&f);
			if (tm_p == NULL) {
				perror("localtime failed");
			}

			if (strftime(date1, sizeof(date1), "%d/%m/%Y", tm_p) == 0) {
				fprintf(stderr, "strftime failed: buffer too small.\n");
			}
			strcpy(itemp->due_date,date1);
			itemp->fine=0;
			strcpy(itemp->return_date,"not return");

			if(*iptr==0)
			{
				itemp->next=*iptr;
				*iptr=itemp;
			}
			else
			{
				ib*last=*iptr;
				while(last->next!=0)
					last=last->next;
				itemp->next=last->next;
				last->next=itemp;
			}
			break;

		}
		else
			temp=temp->next;
	}
	printf("Do You Want Save The Issue Details(Y/y): ");
	scanf(" %c",&op);
	if((op=='y')||(op=='Y'))
	{
		FILE *fi = fopen("Issue_details", "a");

		if (!fi) {
			printf("File Error\n");
			return;
		}

		fseek(fi, 0, SEEK_END);

		// Write header only if file empty
		if (ftell(fi) == 0)
		{
			fprintf(fi, "*----------------------------------------------------------------------------------------------*\n");
			fprintf(fi, "*                                LIBRARY BOOKS ISSUE DETAILS                                   *\n");
			fprintf(fi, "*----------------------------------------------------------------------------------------------*\n");
			fprintf(fi, "* %-8s %-12s %-8s %-12s %-5s %-12s %-12s %-12s %-6s *\n",
					"BOOK ID","BOOK NAME","USER ID","USER NAME","QTY","ISS DATE","DUE DATE","RET DATE","FINE");
			fprintf(fi, "*----------------------------------------------------------------------------------------------*\n");
		}

		// Write record
		fprintf(fi, "* %-8d %-12s %-8d %-12s %-5d %-12s %-12s %-12s %-6d *\n",
				itemp->is_book_id,
				itemp->is_book_name,
				itemp->is_user_id,
				itemp->is_user_name,
				itemp->is_book_quantity,
				itemp->date_issue,
				itemp->due_date,
				itemp->return_date,
				itemp->fine);

		fprintf(fi, "*----------------------------------------------------------------------------------------------*\n");

		fclose(fi);

		printf("Details Are Successfully Saved...\n\n");
	}



	/*	printf("Do You Want Save The Issue Details(Y/y): ");
		scanf(" %c",&op);
		if((op=='y')||(op=='Y'))
		{
		ib*temp=*iptr;
		if(temp==0)
		{
		printf("No Book Details Are Found\n");
		return;
		}
		FILE*fi=fopen("Issue_details","a");
		if(count==0)
		{
		fprintf(fi,"* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		fprintf(fi,"*                            ISSUE  BOOK  DETAILS                             *\n");
		fprintf(fi,"* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		fprintf(fi,"* BOOK ID \t BOOK NAME \t USER ID \t USER NAME \tISSUE BOOK QTY*\n");
		fprintf(fi,"* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		}
		while(temp!=0)
		{
		count++;
		fprintf(fi,"*  %d   \t  %-10s \t  %d  \t  %-10s \t   %-6d     *\n",temp->is_book_id,temp->is_book_name,temp->is_user_id,temp->is_user_name,temp->is_book_quantity);
		temp=temp->next;
		fprintf(fi,"*                                                                             *\n");

		}
		fprintf(fi,"* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("Details Are Successfully Saved...\n");
		printf("\n");



		}*/
}	

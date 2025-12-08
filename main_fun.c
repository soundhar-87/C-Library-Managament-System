#include"header_file.h"
int main()
{
	bd*hptr=0;
	ib*ihptr=0;
	int opt;
	char op;
	while(1)
	{
		printf("\n");
		printf("\t\t\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\t\t\t\t*               BOOK MANAGEMENT MENU                    *\n");
		printf("\t\t\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\t\t\t\t*                                                       *\n");
		printf("\t\t\t\t*               1 --> Add New Book                      *\n");
		printf("\t\t\t\t*               2 --> Update Book Details               *\n");
		printf("\t\t\t\t*               3 --> Remove Book                       *\n");
		printf("\t\t\t\t*               4 --> Search Book                       *\n");
		printf("\t\t\t\t*               5 --> View All Book                     *\n");
		printf("\t\t\t\t*               6 --> Issue Book                        *\n");
		printf("\t\t\t\t*               7 --> Retrun Book                       *\n");
		printf("\t\t\t\t*               8 --> List Issued Book                  *\n");
		printf("\t\t\t\t*               9 --> Save                              *\n");
		printf("\t\t\t\t*               10 --> Exit                             *\n");
		printf("\t\t\t\t*                                                       *\n");
		printf("\t\t\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n");
		printf("\n\n");
		printf("Enter The Option: ");
		scanf("%d",&opt);
		if(opt==1)
		{
			do
			{
			add_book_details(&hptr);
			printf("Enter The Book Details Again(y/Y): ");
			scanf(" %c",&op);
			}while((op=='y')||(op=='Y'));
			system("clear");
		}
		else if(opt==2)
		{
			update_book(&hptr);
		}
		else if(opt==3)
		{
			remove_book(&hptr);
		}
		else if(opt==4)
		{
			search_book(&hptr);
		}
		else if(opt==5)
		{
			view_book(hptr);
		}
		else if(opt==6)
		{
			do
			{
				issue_book(&hptr,&ihptr);
				printf("Do You Want To Issue Again(Y/y): ");
				scanf(" %c",&op);
			}while((op=='y')||(op=='Y'));
			system("claer");
		}
		else if(opt==7)
		{
			return_book(&hptr,&ihptr);
		}
		else if(opt==8)
		{
			list_issue_book(ihptr);
		}
		else if(opt==9)
		{
			save_book(hptr);
		}
		else if(opt==10)
		{
			return 0;
		}
	}
}

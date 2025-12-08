#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<time.h>

typedef struct book_details
{
	int book_id;
	char book_name[20];
	char book_author[20];
	char book_type[20];
	int book_quantity;
        struct book_details *next;
}bd;

typedef struct issue_book
{
	int is_book_id;
	int is_user_id;
	char is_book_name[20];
	char is_user_name[20];
	int is_book_quantity;
	char date_issue[20];
	char due_date[20];
	char return_date[20];
	int fine;	
	struct issue_book*next;
}ib;

void add_book_details(bd**);
void view_book(bd*);
void remove_book(bd**);
void search_book(bd**);
void save_book(bd*);
void update_book(bd**);
void issue_book(bd**,ib**);
void list_issue_book(ib*);
void return_book(bd**,ib**);

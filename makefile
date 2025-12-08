outfile:  main_fun.o add_book.o view_book.o remove_book.o search_book.o save_book.o update_book.o issue_book.o list_issue_book.o return_book.o
	cc  main_fun.c add_book.c view_book.c remove_book.c search_book.c save_book.c update_book.c issue_book.c list_issue_book.c return_book.c -o out

main_fun.o: main_fun.c
	cc -c main_fun.c
add_book.o: add_book.c
	cc -c add_book.c
view_book.o: view_book.c
	cc -c view_book.c
remove_book.o: remove_book.c
	cc -c remove_book.c
search_book.0: search_book.c
	cc -c search_book.c
save_book.o: save_book.c
	cc -c save_book.c
update_book.o: update_book.c
	cc -c update_book.c
issue_book.o: issue_book.c
	cc -c issue_book.c
list_issue_book.o: list_issue_book.c
	cc -c list_issue_book.c
return_book.o: return_book.c
	cc -c return_book.c

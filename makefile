out: main.o create_account.o update.o delete_account.o view.o verification.o valid_DOB.o deposit.o withdraw.o transaction_history.o view_all.o load.o save.o
	cc main.c create_account.c update.c delete_account.c view.c verification.c valid_DOB.c deposit.c withdraw.c transaction_history.c view_all.c load.c  save.o -o out

main.o:main.c
	cc -c main.c
create_account.o:create_account.c
	cc -c create_account.c
update.o:update.c
	cc -c update.c
delete_account.o:delete_account.c 
	cc -c delete_account.c
view.o:view.c
	cc -c view.c
verification.o:verification.c
	cc -c verification.c
valid_DOB.o:valid_DOB.c
	cc -c valid_DOB.c
deposit.o:deposit.c
	cc -c deposit.c
withdraw.o:withdraw.c
	cc -c withdraw.c
transaction_history.o:transaction_history.c
	cc -c transaction_history.c 
view_all.o:view_all.c
	cc -c view_all.c
load.o:load.c
	cc -c load.c
save.o:save.c
	cc -c save.c


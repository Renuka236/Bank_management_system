#include "header.h"

int main()
{
char op;
acc *bank=load();
do
{
printf("+----------------------------------+\n");
printf("|    Banking Management System     |\n");
printf("|----------------------------------|\n");
printf("| 1.Create New Account             |\n");
printf("| 2.Update Account Details         |\n");
printf("| 3.Delete Account                 |\n");
printf("| 4.View An Account's Details      |\n");
printf("| 5.Deposit Money                  |\n");
printf("| 6.Withdraw Money                 |\n");
printf("| 7.View All Account Details       |\n");
printf("| 8.Transaction History            |\n");
printf("| 9.Save The Account Details       |\n");
printf("| 0.Exit                           |\n");
printf("+----------------------------------+\n");

printf("\nEnter Option::\n");
scanf(" %c",&op);

if(op=='1')
create_account(&bank);
else if(op=='2')
update(&bank);
else if(op=='3')
delete_account(&bank);
else if(op=='4')
view(bank);
else if(op=='5')
deposit(&bank);
else if(op=='6')
withdraw(&bank);
else if(op=='7')
view_all(bank);
else if(op=='8')
transaction_history(bank);
else if(op=='9')
save(bank);
else if(op=='0')
{
save(bank);
printf("Exit..\n");
return 0;
}
else
printf("Invalid Option\n");

}while(1);

}

#include "header.h"

void transaction_history(acc *ptr)
{
acc *temp=verification(ptr);
if(temp==NULL)
return;

int i=temp->tsc_count;
char tp[10];
float amt;

if(i==0)
{
printf("No transaction found!!\n");
return;
}
printf("Transaction ID   TYPE  Amount   Balance   Date   time\n");
printf("-------------------------------------------------------\n");
do
{
if(!(strcmp(temp->tsc[i-1].type,"Deposit")))
   amt=temp->tsc[i-1].deposit;
else
 amt=temp->tsc[i-1].withdraw;
printf(" %ld            %s        %.2f      %.2f     %s        %s\n",temp->tsc[i-1].id,temp->tsc[i-1].type,
                            amt,temp->tsc[i-1].bal,temp->tsc[i-1].date,temp->tsc[i-1].time);
}while(--i);


}

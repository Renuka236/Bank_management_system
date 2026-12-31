#include "header.h"

void withdraw(acc **ptr)
{
acc *temp=verification(*ptr);
if(temp==NULL)
	return;

int i=temp->tsc_count;
float amt;
printf("Enter the Withdrawal Amount\n");
scanf("%f",&amt);

if(amt<=0) {
	printf("Invalid Withdrawal amount!\n");
	return;
}
if(amt>(temp->tsc[i-1].bal))
{
printf("Insufficiant Balance!!\n");
return;
}

float old_bal=temp->tsc[i-1].bal;
float new_bal=(temp->tsc[i-1].bal)-amt;

printf("Existing Balance ::%.2f\n",old_bal);
printf("Withdrawal Amount   ::%.2f\n",amt);
printf("New Balance      ::%.2f\n",new_bal);


temp->tsc[i].id=123456789+i;
strcpy(temp->tsc[i].type,"Withdrawal");
temp->tsc[i].deposit=0;
temp->tsc[i].withdraw=amt;
temp->tsc[i].bal=new_bal;
strcpy(temp->tsc[i].date,__DATE__);
strcpy(temp->tsc[i].time,__TIME__);
temp->tsc_count++;

printf("Money Withdraw Successfylly!!\n");


}

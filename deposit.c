#include "header.h"

void deposit(acc **ptr)
{
acc *temp=verification(*ptr);
if(temp==NULL)
	return;

int i=temp->tsc_count;
float amt;
printf("Enter the Deposite Amount\n");
scanf("%f",&amt);
if(amt<=0)
{
	printf("Invalid deposite amount!\n");
	return;
}

float old_bal=temp->tsc[i-1].bal;
float new_bal=amt+(temp->tsc[i-1].bal);

printf("========================================\n");
printf("Existing Balance ::%.2f\n",old_bal);
printf("Deposit Amount   ::%.2f\n",amt);
printf("New Balance      ::%.2f\n",new_bal);
printf("========================================\n");

temp->tsc[i].id=123456789+i;
strcpy(temp->tsc[i].type,"Deposit");
temp->tsc[i].deposit=amt;
temp->tsc[i].withdraw=0;
temp->tsc[i].bal=new_bal;
strcpy(temp->tsc[i].date,__DATE__);
strcpy(temp->tsc[i].time,__TIME__);
temp->tsc_count++;

printf("Money Deposit Successfylly!!\n");


}

#include "header.h"

void delete_account(acc **ptr)
{
acc *temp=verification(*ptr);
if(temp==NULL)
return;
int i=temp->tsc_count;
printf("=========>>>Account Details<<<=========\n");
printf("ACCOUNT NUMBER      ::%s\n",temp->acc_no);
printf("NAME                ::%s\n",temp->cd.name);
printf("ACCOUNT TYPE        ::%s\n",temp->cd.acc_type);
printf("ACCOUNT BALANCE     ::%.2f\n",temp->tsc[i-1].bal);
printf("DATE OF BIRTH       ::%s\n",temp->cd.DOB);
printf("CONTACT NUMBER      ::%s\n",temp->cd.phone_no);
printf("E-MAIL              ::%s\n",temp->cd.email);
printf("ADDRESS             ::%s\n",temp->cd.add);
printf("ACCOUNT OPENING DATE::%s\n",temp->open_date);
printf("ACCOUNT PIN         ::%s\n",temp->pin);
printf("========================================\n");
char op;
printf("Do you want to delete account(Y/N)\n");
scanf(" %c",&op);
if(op=='y' || op=='Y')
{
if(*ptr==temp)
 *ptr=temp->next;
else
{
acc *prv=*ptr;
while(prv->next!=temp)
	prv=prv->next;
prv->next=temp->next;
}
free(temp);
temp=NULL;
printf("Account Deleted Successfully!!\n");
return;
}
else
{
printf("Account Deletion Cancelled!!\n");
return;
}
}

#include "header.h"

void view(acc *ptr)
{

acc *temp=verification(ptr);
if(temp==0)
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
printf("ACCOUNT PIN         ::****\n");
printf("========================================\n");



}

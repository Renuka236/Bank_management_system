#include "header.h"

void* verification(acc *ptr)
{
acc *temp=ptr;
char ano[20] ;
char pin[10];
int c=0;

printf("\nEnter Account Number\n");
scanf(" %s",ano);

while(temp!=0)
{
if(strcmp(temp->acc_no,ano)==0)
{
do
{
printf("Enter 4 digit PIN\n");
scanf("%s",pin);
if(strcmp(temp->pin,pin)!=0  || strlen(pin)!=4)
{
printf("Invalid Pin!!\n");
	c++;
}
else 
{
printf("Login Successfully!!!\n");
return temp;
}
}while(c<3);
if(c==3)
{
	printf("Too many wrong attempts!!\n");
        return NULL;
}
}
else
{
temp=temp->next;	
}
}
printf("Invalid Account no!!\n");
return NULL;
}



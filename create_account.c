#include "header.h"


//GENERATE ACCOUNT NO
void genrate_acc_no(char acc_no[17],int branch_code,long long int num)
{
	//4 digit bank code+4 digit branch code+8 sequence num
	sprintf(acc_no,"4090%d%08lld",branch_code,num);
	
}

//GENERATE PIN
void genrate_pin(char *a,char *p)
{
int i;
long long int b=0;
for(i=0;a[i];i++)
	b=(b*10)+(a[i]-'0');

int pin=1000+(int) (((b-1)*317+4813)%9000);
sprintf(p,"%d",pin);
}

//Create_aacount method
void create_account(acc **ptr)
{
//allocate 
 acc *temp=(acc*) malloc(sizeof(acc));

//Insert Data
printf("Enter Customer Name\n");
scanf(" %[^\n]",temp->cd.name);

printf("Enter Residental Adress\n");
scanf(" %[^\n]",temp->cd.add);

abc:
printf("Enter Contact Number\n");
scanf(" %s",temp->cd.phone_no);
if((strlen(temp->cd.phone_no))!=10 || !(isnum(temp->cd.phone_no)))
{
printf("Invalid contact no.!!!\n");
	goto abc;
}

email:
printf("Enter E-mail\n");
scanf(" %s",temp->cd.email);

if(strstr(temp->cd.email,"@gmail.com")==NULL || (strchr(temp->cd.email,' ')!=NULL))
{
	printf("Invalid email!!\n");
	goto email;
}

char dob[20];
dob:
printf("Enter Date of Birth (DD-MM-YYYY)\n");
scanf("%s",dob);

if(valid_DOB(dob))
strcpy(temp->cd.DOB,dob);
else
{
printf("Invalid DOB!!\n");
goto dob;
}

int op;		
printf("Account Type name\n1.Saving Account\n2.Current Account\n");
scanf("%d",&op);
if(op==1)
strcpy(temp->cd.acc_type,"Saving Account");
else
strcpy(temp->cd.acc_type,"Current Account");


//link add_middle

if(*ptr==0)
{
	temp->next=*ptr;
	*ptr=temp;
}
else
{
acc *last=*ptr;
while(last->next!=NULL)
	last=last->next;
temp->next=last->next;
last->next=temp;
}

int branch_code;
static long long int id=0;

branch:
printf("Enter4 digit Branch code\n");
if(scanf("%d",&branch_code)!=1)
{
 while(getchar()!='\n');
 printf("Invalid Branch Code\n");
 goto branch;
}
if(branch_code<1000 || branch_code>9999)
{
	printf("Invalid Branch code\n");
	goto branch;
}

//id logic
if(id==0)
{
acc *count=*ptr;
while(count!=0)
{
	id++;
	count=count->next;
}
}
//acc_no generate call
genrate_acc_no(temp->acc_no,branch_code,id++);
//pin generate call
genrate_pin(temp->acc_no,temp->pin);

sprintf(temp->open_date,"%s",__DATE__);

deposit:
printf("Enter Amount::\n");
scanf("%f",&temp->tsc[0].bal);
if(temp->tsc[0].bal<2000)
{
printf("minimum opening Amount is 2000! plzz enter at least 2000.\n");
goto deposit;
}
//saving info to transaction
temp->tsc[0].id=123456789;
strcpy(temp->tsc[0].type,"Deposit");
temp->tsc[0].deposit=temp->tsc[0].bal;
temp->tsc[0].withdraw=0;
strcpy(temp->tsc[0].date,temp->open_date);
strcpy(temp->tsc[0].time,__TIME__);
temp->tsc_count=1;


printf("Customer Account Created Succesfully!!\n");
printf("\n");
printf("-------------------------------------\n");
printf("===>> Here's your Account details <<===\n");
printf("Account Number::%s\n",temp->acc_no);
printf("Account Pin::%s\n",temp->pin);
printf("Opening Date::%s\n",__DATE__);
printf("Balance::%.2f\n",temp->tsc[0].bal);
printf("-------------------------------------\n");

}

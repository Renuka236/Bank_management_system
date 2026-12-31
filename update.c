#include "header.h"

void update(acc **ptr)
{
acc *temp=verification(*ptr);
if(temp==NULL)
	return;
	
char op;
do
{
printf("+---------------------------+\n");
printf("|    UPDATE ACCOUNT MENU    |\n");
printf("+---------------------------+\n");
printf("| 1.Update customer Name    |\n");
printf("| 2.Update Address          |\n");
printf("| 3.Update Contact number   |\n");
printf("| 4.Update Email            |\n");
printf("| 5.Update Date of Birth    |\n");
printf("| 6.Update Account Type     |\n");
printf("| 0.Return to main menu     |\n");
printf("+---------------------------+\n");

printf("Enter option\n");
scanf(" %c",&op);
switch(op)
{
	case '1': printf("Enter Name\n");
		scanf(" %[^\n]",temp->cd.name);
		break;
	case '2': printf("Enter Address\n");
		scanf(" %[^\n]",temp->cd.add);
		break;
	case '3': 
                abc:
                printf("Enter Contact Number\n");
                scanf(" %s",temp->cd.phone_no);
                if((strlen(temp->cd.phone_no))!=10 || !(isnum(temp->cd.phone_no)))
                {
                printf("Invalid contact no.!!!\n");
            	goto abc;
                }
		break;
	case '4': 
               email:
               printf("Enter E-mail\n");
               scanf(" %s",temp->cd.email);

               if(strstr(temp->cd.email,"@gmail.com")==NULL || (strchr(temp->cd.email,' ')!=NULL))
               {
          	printf("Invalid email\n");
	        goto email;
               }
         	break;
	case '5': 
		char dob[20];
                dob:
                printf("Enter Date of Birth (DD-MM-YYYY)\n");
                scanf("%s",dob);

                if(!(valid_DOB(dob)))
                {
                 printf("Invalid DOB\n");
                 goto dob;
                }
                else
                strcpy(temp->cd.DOB,dob);
		break;
	case '6': 
		printf("Enter Account type\n1.Saving Account\n2.Current Account\n");
		printf("Enter option\n");
		scanf(" %c",&op);
		if(op==1)
		strcpy(temp->cd.acc_type,"Saving Account");
		else
                strcpy(temp->cd.acc_type,"Current Account");
		break;
	case '0':
	       return;
	default:printf("Invalid option!!");
		
}
printf("Customer Details Updated Successfully!!\n");
}while(1);
}

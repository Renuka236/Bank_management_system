#include "header.h" 

void view_all(acc *ptr)
{
	if(ptr==NULL)
	{
		printf("No Record Found!!\n");
		return;

	}
        printf("======>>>CUSTOMER DETAIL'S<<<======\n");
	while(ptr!=0)
	{
	int i=ptr->tsc_count;
	 printf("ACCOUNT NUMBER      ::%s\n",ptr->acc_no);	
	 printf("CUSTOMER NAME       ::%s\n",ptr->cd.name);
	 printf("ACCOUNT TYPE        ::%s\n",ptr->cd.acc_type);	
	 printf("ACCOUNT BALANCE     ::%.2f\n",ptr->tsc[i-1].bal);
         printf("CONTACT INFORMATION ::%s\n",ptr->cd.phone_no);
         printf("-----------------------------------------------\n");
	 ptr=ptr->next;
 


	}


}

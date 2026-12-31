#include "header.h"

void save(acc *ptr)
{

	FILE *fp;
	int ret=0;
	fp=fopen("customerDetails.data","w");
	if(fp==NULL)
	{
		printf("File not Opened\n");
		return;
	}
       	while(ptr!=0)
	{
	
	ret=fwrite(ptr,sizeof(acc),1,fp);
        ptr=ptr->next;
	}
	fclose(fp);
	if(ret>0)
	printf("All record saved successfully\n");
	else
	{
		printf("Data not saved\n");
		return;
	}
}

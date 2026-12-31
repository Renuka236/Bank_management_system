#include "header.h"

acc *load()
{
FILE *fp=fopen("customerDetails.data","r");
if(fp==NULL)
	return NULL;

acc *hptr=0,newNode;

while((fread(&newNode,sizeof(acc),1,fp))==1)
{
//allocate for node
acc *temp=(acc*)malloc(sizeof(acc));
if(temp==NULL)
{
	printf("Memory allocation Failled\n");
	return hptr;
}

//data insert
*temp=newNode;

//add_end link
if(hptr==NULL)
{
temp->next=hptr;
hptr=temp;
}
else
{
acc *last=hptr;
while(last->next!=0)
	last=last->next;
temp->next=last->next;
last->next=temp;

}

}
fclose(fp);
return hptr ;


}

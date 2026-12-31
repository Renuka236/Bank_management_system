#include "header.h"

//DOB CHEACK
int valid_DOB(char *p)
{
if(strlen(p)!=10 || p[2]!='-' || p[5]!='-')
	return 0;

int d=atoi(p+0);
int m=atoi(p+3);
int y= atoi(p+6);
if(m>12 || m<1 && d<1 || d>31 && y<1900 || y>2027  )
return 0;

return 1;
}

//IS NUM FUNCTION
int isnum(char *p)
{
 int i;

 if(p==NULL || p[0]=='\0')
	 return 0;
	for(i=0;p[i];i++)
	{
	if(!(p[i]>='0' && p[i]<='9'))
		return 0;
	}
		
return 1;
}


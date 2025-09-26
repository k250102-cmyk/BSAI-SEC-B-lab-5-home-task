#include<stdio.h>
int main()
{                                         //0011    0001   00010 read, 0010   00100 write
	int permission=3;
	if(permission &4)
	{
		printf("Access granted:full control");
	}
	else if(permission & 1 && permission & 2)
	{
		printf("access granted read and write");
	}
	else if(permission&2)
	{
		printf("Access granted: read-only");
	}
	else
	{
		printf("Access denied");
	}
	
	
}

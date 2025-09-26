#include<stdio.h>
int main()
{
	int prerequisite;
	printf("check prerequisite[0/1]:");
	scanf("%d",&prerequisite);
	if(prerequisite==1)
	{
		printf("enroll successfully!");
	}
	else
	{
		printf("cannot enroll:requisite missing and coarse is full:");
	}
}

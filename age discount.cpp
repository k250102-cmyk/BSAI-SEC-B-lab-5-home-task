#include<stdio.h>
int main()
{
	int age;
	printf("enter your age:");
	scanf("%d",&age);
	if(age<5)
	{
		printf("you get free ticket");
	}
	else if(age>65)
	{
		printf("you get a discount");
	}
	else
	{
		printf("you get standard ticket");
	}
}

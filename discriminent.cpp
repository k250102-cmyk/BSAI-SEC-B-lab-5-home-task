#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c;
	int discriminent;
	printf("enter the value of a:");
	scanf("%d",&a);
	printf("enter the value of b:");
	scanf("%d",&b);
	printf("enter the value of c:");
	scanf("%d",&c);
	discriminent=pow(b,2)-4*a*c;
	if(discriminent>0)
	{
		printf("two real roots");
	}
else if(discriminent==0)
	{
		printf("one real root");
	}
	else
	{
		printf("imagionary roots");
	}
}

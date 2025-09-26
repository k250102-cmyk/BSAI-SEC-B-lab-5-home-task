#include<stdio.h>
int main()
{
	int power;
	char light_color;
	printf("enter the power:");
	scanf("%d",&power);
	printf("enter light color[R,Y,G]:");
	scanf(" %c",&light_color);
	if(power==1)
	{
		if(light_color=='R'||light_color=='r')
		{
			printf("stop!");
		}
		else if(light_color=='Y'||light_color=='y')
		{
			printf("caution!");
		}
		else if(light_color=='G'||light_color=='g')
		{
			printf("Go!");
		}
	}
	else if(power==0)
	{
		printf("Signal off");
	}
	else
	{
		printf("invalid");
	}
}

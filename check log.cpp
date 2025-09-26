#include<stdio.h>
int main()
{
	char username;
	char password;
	printf("check username[c/w]:");
	scanf("%c",&username);
	printf("check password[c/w]:");
	scanf(" %c",&password);
	if(username=='C'||username=='c')
	{
		if(password=='C'||password=='c')
		{
			printf("you log in succesfully");
		}
		else
		{
			printf("incorrect password");
		}
	}
	else
	{
		printf("incorrect username");
	}
}

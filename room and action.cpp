#include<stdio.h>
int main()
{
	char room;
	char action;
	printf("enter room:");
	scanf("%c",&room);
	printf("enter action:");
	scanf(" %c",&action);
	
	switch(room)
	{
		case 'L':
		case 'l':
			switch(action)
			{
			case 'L':
			case 'l':
				printf("Adjusting ambient lighting");
				break;
			case 'T':
		    case 't':
		    	printf("setting living room temperature");
		    	break;
		    }
		    break;
		case 'K':
		case 'k':
		    	switch(action)
		    	{
		    		case 'L':
		    		case 'l':
		    			printf("turning on bright task light");
				break;
				     case 'T':
				     case 't':
				     	printf("setting kitchen temperature");
		    			
				}
				break;
	}
}

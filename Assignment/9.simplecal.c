#include<stdio.h>
int main()
{
	int a,b;
	char op;
	
	printf("Enter a vlaue of a and b:");
	scanf("%d %d",&a,&b);
	
	printf("enter a operation(+,-,*,/,%):");
	scanf(" %c",&op);
	
	switch(op)
	{
		case '+':
			printf("Addition: %d",a+b);
			break;
			
		case '-':
			printf("Subtraction: %d",a-b);
			break;
			
		case '*':
			printf("Multiplication: %d",a*b);
			break;
			
		case '/':
			if(b != 0)
			{
				printf("Division: %d",a/b);
			}
			else
			{
				printf("division by zero not allowed");
			}
			break;
			
		case '%':
			if(b != 0)
			{
				printf("Division: %d",a%b);
			}
			else
			{
				printf("division by zero not allowed");
			}
			break;
			
		default :
			printf("Invalid choice");
			
			
	}
	return 0;
}
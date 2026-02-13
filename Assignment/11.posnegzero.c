#include<stdio.h>
int main()
{
	int a;
	
	printf("enter a choice:");
	scanf("%d",&a);
	
	if(a < 0)
	{
		printf("%d is negative number",a);
	}
	else if(a > 0)
	{
		printf("%d is positive number",a);
	}
	else
	{
		printf("both are equal to zero.");
	}
	return 0;
}
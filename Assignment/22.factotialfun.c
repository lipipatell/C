#include<stdio.h>
int fact(int n)
{	
	int fact=1;
	
	for(int i=1;i<=n;i++)
	{
		fact=fact*i;
	}
	return fact;
}
int main()
{
	int num;
	
	printf("enter a number:");
	scanf("%d",&num);
	
	printf("factorial %d",fact(num));
	
	return 0;
}
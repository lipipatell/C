#include<stdio.h>
int fact(int n)
{
	int i,fact=1;
	for(i=1;i<=n;i++)
	{
		fact = fact * i;
		
	}
	printf("Factorial = %d",fact);
}


int main()
{
	int num;
	
	printf("Enter a factorial num:");
	scanf("%d",&num);
	
	fact(num);
	
	return 0;
}
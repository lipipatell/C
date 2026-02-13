#include<stdio.h>
int main()
{
	int a,b,c;
	
	printf("enter a value of a,b,c:");
	scanf("%d %d %d",&a,&b,&c);
	/*
	if(a>b && a>c)
	{
		printf("%d is larger",a);	
	}
	else if(b>c)
	{
		printf("%d is larger",b);
	}
	else
	{
		printf("%d is larger",c);
	}
	*/
	
	if(a<b && a<c)
	{
		printf("%d is Smaller",a);	
	}
	else if(b<c)
	{
		printf("%d is smaller",b);
	}
	else
	{
		printf("%d is smaller",c);
	}
	
	return 0;
}
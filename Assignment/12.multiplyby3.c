#include<stdio.h>
int main()
{
	int a;
	
	printf("enter a choice:");
	scanf("%d",&a);
	
	if((a %3 == 0) && (a % 5 == 0))
	{
		printf("%d is multiply by both 3 or 5. ",a);
	}
	else
	{
		printf("%d is not multiply by 3 or 5",a);
	}
	return 0;
}
#include<stdio.h>
int main()
{
	printf("for loop");
	int n;
	
	for(n=1;n<=10;n++)
	{
		printf("%d\n",n);
	}
	
	printf("While loop");
	int i=1;

	while(i<=10)
	{
		printf("%d\n",i);
		i++;
	}
	
	printf("do..while");
	
	int j=1;
	
	do
	{
		printf("%d\n",j);
		j++;
	}while(j<=10);
	
	return 0;
}
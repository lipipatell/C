#include<stdio.h>
int main()
{
	int i,j;
	
	printf("break keyword\n");
	
	for(i=1;i<=10;i++)
	{
		if(i==6)
		{
			break;
		}
		printf("%d ",i);
	}
	
	printf("\ncontinue keyword\n");
	for(j=1;j<=10;j++)
	{
		if(j==3)
		{
			continue;
		}
		printf("%d ",j);
	}
	
	return 0;
}
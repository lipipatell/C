#include<stdio.h>
int main()
{
	int row,i,j,num;
	
	printf("enter a number of rows: ");
	scanf("%d",&row);
	
	for(i=0;i<row;i++)
	{
		num=1;
		
		for(j=0;j<row-i-1;j++)
		{
			printf(" ");
		}
		
		for(j=0;j<=i;j++)
		{
			printf("%d",num);
			printf(" ");
			num=num*(i-j)/(j+1);
		}
		printf("\n");
	}
	return 0;
}
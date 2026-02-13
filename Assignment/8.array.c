#include<stdio.h>
int main()
{
	int arr[] = {1,2,3,4,5};
	
	for(int i=0;i<5;i++)
	{
		printf("%d ",arr[i]);
	}
	printf("\ntwo dimension array");
	//two dimension array
	int r,c,sum=0;
	int arr1[3][3];
	for(r=0;r<3;r++)
	{
		for(c=0;c<3;c++)
		{
			scanf("%d",&arr1[r][c]);
		}
	
	}
	for(r=0;r<3;r++)
	{
		for(c=0;c<3;c++)
		{
			printf("%d ",arr1[r][c]);
		
		}
		printf("\n");
	}
	
	//sum of array
	
	for(r=0;r<3;r++)
	{
		for(c=0;c<3;c++)
		{
			sum=sum+arr1[r][c];
		
		}	
	}
	printf("\nsum of array %d",sum);
	return 0;
}
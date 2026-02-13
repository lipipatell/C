#include<stdio.h>
int main()
{
	int arr[50],sum=0,num;
	float avg;
	printf("Enter a size of array :");
	scanf("%d",&num);
	
	printf("Enter a element of array: ");
	for(int i=0;i<num;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	for(int i=0;i<num;i++)
	{
		sum=sum+arr[i];
	}
	
	avg=sum/num;
	printf("Sum of array: %d",sum);
	printf("Average of array: %.2f",avg);
	return 0;
}
#include<stdio.h>
int main()
{
	int a[5],i,j,temp,max,min;
	
	printf("enter a elements of array :");
	
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	
	max=a[0];
	min=a[0];
	
	for(i=0;i<5;i++)
	{
		if(a[i]>max)
		{
			max=a[i];
		}
		if(a[i]<min)
		{
			min=a[i];
		}
	}
	
	printf("Maximun of array: %d\n",max);
	printf("Minimun of array: %d\n",min);
	
	printf("sorting of array in ascending order\n");
	
	for(i=0;i<5;i++)
	{
		for(j=i+1;j<5;j++)
		{
			if(a[i]>a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;	
			}
		}
	}
	for(i=0;i<5;i++)
	{
		printf("%d ",a[i]);
	}
	
	return 0;
}
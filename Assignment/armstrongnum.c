#include<stdio.h>
int main()
{
	int digits=0,temp, num,sum=0,result,digit;
	
	printf("Enter a number: ");
	scanf("%d",&num);
	
	for(num=1;num<=1000;num++){
	
	// check digits in number
	temp=num;
	while(temp>0)
	{
		digits++;
		temp = temp / 10;
	}
	
	temp=num;
	while(temp>0)
	{
		digit = temp % 10;
		
		result=1;
		for(int i=1;i<=digits;i++)
		{
			result=result*digit;
		}
		
		sum = sum + result;
		temp = temp / 10;
	}
	
	if(sum == num)
	{
		printf("%d is is an Armstrong number", num);
	}
	else
	{
		printf("%d is is not an Armstrong number", num);
		
	}
}
	return 0;
}
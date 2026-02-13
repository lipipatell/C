#include<stdio.h>
int main()
{
	int num,rem,revers=0,sum=0;
	
	printf("Enter a digit:");
	scanf("%d",&num);
	
	while(num!=0)
	{
		rem=num%10;
		sum=sum+rem;
		revers=revers*10+rem;
		num=num/10;
	}
	
	printf("sum of digits: %d",sum);
	printf("revers of digits: %d",revers);
	return 0;
}
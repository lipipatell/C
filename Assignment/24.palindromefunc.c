#include<stdio.h>
int palindrome(int n)
{	
	int rem,reversnum=0,temp;
	temp = n;
	
	while(n!=0)
	{
		rem = n%10;
		reversnum = reversnum*10+rem;
		n = n/10;	
	}
	
	if(temp==reversnum)
		return 1;	
	else
		return 0;	
}
int main()	
{
	int num;
	
	printf("enter a number");
	scanf("%d",&num);
	
	if(palindrome(num))
		printf("\n%d is palindrome",num);
	else
		printf("\n%d is not palindrome",num);	
	return 0;
}
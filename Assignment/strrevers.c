#include<stdio.h>
void main()
{
	char str[50],temp;
	int len;
	
	printf("enter a string: ");
	scanf("%s",str);
	
	while(str[len]!='\0')
	{
		len++;
	}
	
	for(int i = 0 ; i < len/2 ; i++)
		{
			temp=str[i];
			str[i]=str[len-i-1];
			str[len-i-1]=temp;
		}
	printf("Revers string: %s",str);
	
	
}
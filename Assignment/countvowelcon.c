#include<stdio.h>
void main()
{
	char str[50];
	int vowel=0, consonants=0, digit=0, symbol=0, i;
	
	printf("enter a string: ");
	scanf("%s",str);
	
	while(str[i]!='\0')
	{
		if((str[i]>='A' && str[i]<='Z') || (str[i]>='a' && str[i]<='z'))
		{
			if(str[i]=='A' || str[i]=='E'|| str[i]=='I' || str[i]=='O' || str[i]=='U' || str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u')
			{
				vowel++;
			}
			else
			{
				consonants++;
			}
		}
		else if(str[i]>='0' && str[i]<='9')
		{
			digit++;
		}
		else
		{
			symbol++;
		}
		i++;
	}
	
	
	printf("Vowels: %d\n",vowel);
	printf("Consonants: %d\n",consonants);
	printf("Digit: %d\n",digit);
	printf("symbol: %d\n",symbol);
	
	
	
}
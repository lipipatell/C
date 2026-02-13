#include<stdio.h>
void main()
{
	int i=0, words=0, currentLength=0, endIndex=0, maxLength=0;
	char str[100];
	
	printf("enter a sentance:");
	scanf("%[^\n]",str);
	
	while(str[i]!='\0')
	{
		if(str[i]!=' ')
		{
			currentLength++;
		}
		else
		{
			if(currentLength>0)
			{
				words++;
			}
			
			if(currentLength>maxLength)
			{
				maxLength=currentLength;
				endIndex=i-1;
			}
			currentLength = 0;
		}
		i++;
	}
	
	if(currentLength>0)
	{
		words++;
		if(currentLength>maxLength)
		{
			maxLength=currentLength;
			endIndex=i-1;
		}
	}
	
	printf("\nTotal words: %d",words);
	printf("\nLongest word: ");
	
	for(i=endIndex-maxLength+1;i<=endIndex;i++)
	{
		printf("%c",str[i]);
	}
	
	printf("Length of longest word: %d",maxLength);
}
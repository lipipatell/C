#include<stdio.h>
#include<string.h>
void main()
{
	char str1[20];
	char str2[10];
	
	printf("Enter a str1: ");
	scanf("%s",str1);
	
	printf("Enter a str2: ");
	scanf("%s",str2);
	
	printf("length of string1 : %d\n",strlen(str1));
	printf("length of string2 : %d\n",strlen(str2));
	
	strcat(str1,str2);
	
	printf("concatenated str2 with str1: %s\n",str1);
	printf("after concat length of str1: %d",strlen(str1));
}
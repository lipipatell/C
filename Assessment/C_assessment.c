#include<stdio.h>
#include<string.h>
#include<ctype.h>

void reverseString(char str[])
{
	int len=strlen(str);
	printf("Reverse string :");
	for(int i=len;i>=0;i--)
	{
		printf("%c",str[i]);
	}

}
void concatenateString(char str1[], char str2[])
{
	strcat(str1, str2);
	printf("Concatenated string %s",str1);
}
void palindromeString(char str[])
{
	char temp[100];
	strcpy(temp,str);
	strrev(temp);
	if(strcmp(str, temp)==0)
	{
		printf("It is palindrome.");
	}
	else
	{
		printf("It is not palindrome.");
	}
	
}
void copyString(char str[])
{
	char copy[100];
	strcpy(copy, str);
	printf("Copy string :%s",copy);
}
void lengthString(char str[])
{
	printf("Length of string :%d",strlen(str));
}
void frequencyChar(char str[])
{
	int count=0;
	char ch;
	
	printf("Enter a ch to find frequency :");
	scanf(" %c",&ch);
	
	for(int i=0;str[i]!='\0';i++)
	{
		if(str[i]==ch)
		{
			count++;
		}
	}
	printf("Frequency of %c : %d",ch,count);
}
void countVowelConsonant(char str[])
{
	int v=0, c=0;
	
	for(int i=0;str[i]!='\0';i++)
	{
		if((str[i]>='A' && str[i]<='Z') || (str[i]>='a' && str[i]<='z'))
		{
			if(str[i]=='A' || str[i]=='E'|| str[i]=='I' || str[i]=='O' || str[i]=='U' || str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u')
			{
				v++;
			}
			else
			{
				c++;
			}
		}
	}
	 printf("Vowels: %d\nConsonants: %d", v, c);
}

void countSpaceDigit(char str[])
{
	int space=0, digit=0;
	
	for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ')
        {
        	space++;
		}
        else if (isdigit(str[i]))
        {
            digit++;
    	}
    }
    printf("Blank spaces: %d\nDigits: %d", space, digit);
}

int main()
{
	char str1[50], str2[50],ch;
	int choice;
	
	do
	{
		printf("STRING OPERATIONS MENU \n\n");
        printf("1. Reverse a string\n");
        printf("2. Concatenate strings\n");
        printf("3. Palindrome check\n");
        printf("4. Copy a string\n");
        printf("5. Length of string\n");
        printf("6. Frequency of character\n");
        printf("7. Count vowels and consonants\n");
        printf("8. Count blank spaces and digits\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);	
        
        if(choice>=1&&choice<=8)
        {
        	printf("Enter a string: ");
            scanf("%s",str1);
		}
		
		switch(choice)
		{
			case 1:
            reverseString(str1);
            break;

	        case 2:
	            printf("Enter another string: ");
	            scanf("%s",str2);
	            concatenateString(str1, str2);
	            break;
	
	        case 3:
	            palindromeString(str1);
	            break;
	            
	        case 4:
	            copyString(str1);
	            break;
	
	        case 5:
	            lengthString(str1);
	            break;
	
	        case 6:
	            frequencyChar(str1);
	            break;
	
	        case 7:
	            countVowelConsonant(str1);
	            break;
	
	        case 8:
	            countSpaceDigit(str1);
	            break;
	
	        default:
	            printf("\n? Invalid choice! Please select a valid option.\n");
		}
		printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &ch);
		
		
	}while(ch=='y' || ch=='Y');
	
	return 0;
}
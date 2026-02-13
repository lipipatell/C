#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
	int attempt=5, guess, i, number;
	
	srand(time(0));
	number = rand() % 100 +1;
	
	printf("Welcome to Number Guessing Game!\n");
    printf("Guess the number between 1 and 100\n");
    printf("You have %d attempts\n\n", attempt);
    
    for(i=1; i<=attempt; i++)
    {
    	printf("Attempt %d enter your guess:",i);
    	scanf("%d",&guess);
    	
    	if(guess==number)
    	{
    		printf("Congratulation! you guess the correct number.");
		}
		else if(guess>number)
		{
			printf("it's too high!! try again...\n");
		}
		else
		{
			printf("it's too low!! try again..\n");
		}
	}
	if(guess!=number)
	{
		printf("Game over!! correct number was %d\n",number);
	}
	return 0;
}
#include<stdio.h>
int main()
{
	int a,choice;
	
	printf("enter a value of a :");
	scanf("%d",&a);
	
	if(a %2 ==0)
	{
		printf("%d is even number.\n",a);
	}
	else
	{
		printf("%d is odd number.\n",a);
	}
	
	printf("\nSelect choice for\n1.January\n2.February\n3.March\n4.April\n5.May\n6.June:\n");
	printf("enter a choice:\n");
	scanf("%d",&choice);
	
	switch(choice)
	{
		case 1:
			printf("January");
			break;
			
		case 2:
			printf("February");
			break;
			
		case 3:
			printf("March");
			break;
			
		case 4:
			printf("April");
			break;
			
		case 5:
			printf("May");
			break;
			
		case 6:
			printf("June");
			break;	
			
		default :
			printf("Invalid choice");
	}
	return 0;
}
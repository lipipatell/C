#include<stdio.h>
int main()
{
	int a,b;
	
	printf("enter a value of a & b:");
	scanf("%d %d",&a,&b);
	
	printf("Arithmetic\n");
	printf("Addition = %d\n",a+b);
	printf("Subtraction = %d\n",a-b);
	printf("Multiplication = %d\n",a+b);
	printf("Division = %d\n",a/b);
	
	//if true==>1 otherwise false==>0		
	printf("Relational\n");
	printf("a<b : %d\n",a<b);
	printf("a>b : %d\n",a>b);
	printf("a<=b : %d\n",a<=b);
	printf("a>=b : %d\n",a>=b);	
	printf("a==b : %d\n",a==b);
	printf("a!=b : %d\n",a!=b);
		 
	printf("Logical\n");
	printf("a && b : %d\n",a && b);
	printf("a || b : %d\n",a || b);
	printf("a != b : %d\n",a != b);	
				
	return 0;
}
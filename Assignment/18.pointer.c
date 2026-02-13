#include<stdio.h>
int main()
{
	int a=10;
	int *p;
	p=&a;
	*p=20;
	
	printf("Value of a : %d\n",a);//value of a
	printf("Address of a : %d\n",p); //address of a
	printf("Value using Pointer : %d\n",*p);
	return 0;
}
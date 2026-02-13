#include <stdio.h>

struct student
{
    int rollno;
    int marks[5];
    char name[30];
};

int main()
{
    struct student s[3];

    // Input student details
    for (int i = 0; i < 3; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d",&s[i].rollno);

        printf("Enter Name: ");
        scanf("%s",s[i].name);
	
		printf("Enter Marks: ");
		for(int j=0;j<5;j++)
        {
			scanf("%d",&s[i].marks[j]);
    	}
    }

    printf("\n--- Student Details ---\n");
    for (int i = 0; i < 3; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number : %d\n",s[i].rollno);
        printf("Name        : %s",s[i].name);
        printf("\nMarks       :");
        for(int j=0;j<5;j++)
        {
			printf("%d\n",s[i].marks[j]);
    	}
        
    }

    return 0;
}

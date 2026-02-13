#include <stdio.h>

struct student
{
    int rollno;
    int marks;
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
        scanf("%d", &s[i].rollno);

        getchar(); // clear input buffer

        printf("Enter Name: ");
        fgets(s[i].name, sizeof(s[i].name), stdin);

        printf("Enter Marks: ");
        scanf("%d", &s[i].marks);
    }

    // Display student details
    printf("\n--- Student Details ---\n");
    for (int i = 0; i < 3; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number : %d\n", s[i].rollno);
        printf("Name        : %s", s[i].name);
        printf("Marks       : %d\n", s[i].marks);
    }

    return 0;
}

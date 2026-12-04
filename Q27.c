#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    int marks;
};

void display(struct Student s[])
{
    int i;

    printf("\nStudents having marks greater than 500:\n");

    for(i = 0; i < 10; i++)
    {
        if(s[i].marks > 500)
        {
            printf("\nRoll No: %d", s[i].roll);
            printf("\nName: %s", s[i].name);
            printf("\nMarks: %d\n", s[i].marks);
        }
    }
}

int main()
{
    struct Student s[10];
    int i;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    display(s);

    return 0;
}
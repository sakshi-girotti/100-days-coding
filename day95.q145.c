#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    float marks;
};

// Function to find and return top student
struct Student findTopStudent(struct Student s[], int n)
{
    struct Student top;
    int i;

    top = s[0];

    for (i = 1; i < n; i++)
    {
        if (s[i].marks > top.marks)
        {
            top = s[i];
        }
    }

    return top;
}

int main()
{
    struct Student s[5];
    struct Student topStudent;
    int i;

    // Input details of 5 students
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Student %d:\n", i + 1);

        printf("Enter name: ");
        scanf("%s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    // Function call
    topStudent = findTopStudent(s, 5);

    // Display top student's details
    printf("\nTop Student Details:\n");
    printf("Name = %s\n", topStudent.name);
    printf("Roll Number = %d\n", topStudent.roll_no);
    printf("Marks = %.2f\n", topStudent.marks);

    return 0;
}
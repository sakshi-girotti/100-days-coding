#include <stdio.h>

enum Gender
{
    MALE = 1,
    FEMALE,
    OTHER
};

struct Person
{
    char name[50];
    int age;
    enum Gender gender;
};

int main()
{
    struct Person p;
    int choice;

    printf("Enter name: ");
    scanf("%49s", p.name);

    printf("Enter age: ");
    scanf("%d", &p.age);

    printf("\nSelect Gender:\n");
    printf("1. Male\n");
    printf("2. Female\n");
    printf("3. Other\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    p.gender = choice;

    printf("\n--- Person Details ---\n");
    printf("Name: %s\n", p.name);
    printf("Age: %d\n", p.age);

    switch (p.gender)
    {
        case MALE:
            printf("Gender: Male\n");
            break;

        case FEMALE:
            printf("Gender: Female\n");
            break;

        case OTHER:
            printf("Gender: Other\n");
            break;

        default:
            printf("Gender: Invalid choice\n");
    }

    return 0;
}
#include <stdio.h>

struct student
{
    int id;
    char name[30];
    float marks;
};

int main()
{
    struct student s1,s2;

    printf("Enter id, name and marks:\n");
    scanf("%d%s%f",&s1.id,s1.name,&s1.marks);

    s2=s1;

    printf("Copied details:\n");
    printf("%d\n%s\n%.2f",s2.id,s2.name,s2.marks);

    return 0;
}
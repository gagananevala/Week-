#include <stdio.h>

struct student
{
    int marks[5];
    float total,average;
};

int main()
{
    struct student s;
    int i;

    s.total=0;

    for(i=0;i<5;i++)
    {
        scanf("%d",&s.marks[i]);
        s.total+=s.marks[i];
    }

    s.average=s.total/5;

    printf("Total = %.2f\n",s.total);
    printf("Average = %.2f",s.average);

    return 0;
}
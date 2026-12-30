#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *marks,n,i;

    printf("Enter number of students: ");
    scanf("%d",&n);

    marks=(int*)calloc(n,sizeof(int));

    for(i=0;i<n;i++)
    {
        printf("Enter marks: ");
        scanf("%d",&marks[i]);
    }

    printf("Failed students:\n");

    for(i=0;i<n;i++)
    {
        if(marks[i]<35)
            printf("Student %d\n",i+1);
    }

    free(marks);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int main(int argc,char *argv[])
{
    int i,total=0;

    if(argc<3)
    {
        printf("Enter name and marks");
        return 0;
    }

    printf("Student Name = %s\n",argv[1]);

    for(i=2;i<argc;i++)
        total+=atoi(argv[i]);

    printf("Total marks = %d",total);

    return 0;
}
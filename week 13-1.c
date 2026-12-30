#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a,n,i,sum=0;

    scanf("%d",&n);

    a=(int*)malloc(n*sizeof(int));

    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        sum=sum+a[i];
    }

    printf("Sum = %d",sum);

    free(a);
    return 0;
}
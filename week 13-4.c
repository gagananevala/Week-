#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p,n,i;

    scanf("%d",&n);

    p=(int*)malloc(n*sizeof(int));

    for(i=0;i<n;i++)
        scanf("%d",&p[i]);

    p=(int*)realloc(p,(n+2)*sizeof(int));

    printf("Enter two more elements: ");
    scanf("%d%d",&p[n],&p[n+1]);

    printf("Array elements:\n");

    for(i=0;i<n+2;i++)
        printf("%d ",p[i]);

    free(p);
    return 0;
}
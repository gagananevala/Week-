#include <stdio.h>

int lcm(int a,int b,int n)
{
    if(n%a==0 && n%b==0)
        return n;
    return lcm(a,b,n+1);
}

int main()
{
    int a,b;
    scanf("%d%d",&a,&b);

    printf("LCM = %d",lcm(a,b,a>b?a:b));
    return 0;
}
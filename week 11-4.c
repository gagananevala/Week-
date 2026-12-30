#include <stdio.h>
int main()
{
    char s[100],*p;
    int upper=0,lower=0,digit=0,other=0;

    scanf("%s",s);
    p=s;

    while(*p!='\0')
    {
        if(*p>='A' && *p<='Z')
            upper++;
        else if(*p>='a' && *p<='z')
            lower++;
        else if(*p>='0' && *p<='9')
            digit++;
        else
            other++;
        p++;
    }

    printf("Uppercase = %d\n",upper);
    printf("Lowercase = %d\n",lower);
    printf("Digits = %d\n",digit);
    printf("Other = %d",other);

    return 0;
}
#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char s[1000];
    int n,len,i;

    fp=fopen("file.txt","r");

    if(fp==NULL)
    {
        printf("File not found");
        return 1;
    }

    len=0;

    while((s[len]=fgetc(fp))!=EOF && len<999)
        len++;

    s[len]='\0';

    printf("Enter n: ");
    scanf("%d",&n);

    if(n>len)
        n=len;

    for(i=len-n;i<len;i++)
        printf("%c",s[i]);

    fclose(fp);
    return 0;
}
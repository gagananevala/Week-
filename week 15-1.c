#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    fp=fopen("file.txt","w");
    fprintf(fp,"Hello World");
    fclose(fp);

    fp=fopen("file.txt","r");

    fgets(text,100,fp);
    printf("%s",text);

    fclose(fp);
    return 0;
}
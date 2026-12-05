//Q1. Read characters from user, write them into a file and read the same file to display contents.
#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    fp = fopen("abc.txt", "w");

    printf("Enter text (press # to stop): ");

    while((ch=getchar())!='#')
        putc(ch,fp);

    fclose(fp);

    fp = fopen("abc.txt", "r");

    printf("\nFile contents:\n");

    while((ch=getc(fp))!=EOF)
        printf("%c",ch);

    fclose(fp);

    return 0;
}

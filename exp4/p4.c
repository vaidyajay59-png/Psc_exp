//Q4. Count Blanks, Tabs and Newlines using getchar()
#include <stdio.h>

int main()
{
    char ch;
    int b=0, t=0, n=0;

    printf("Enter text (Ctrl+D to stop): ");

    while((ch=getchar()) != EOF)
    {
        if(ch==' ')
            b++;
        else if(ch=='\t')
            t++;
        else if(ch=='\n')
            n++;
    }

    printf("Blanks = %d\n", b);
    printf("Tabs = %d\n", t);
    printf("Newlines = %d", n);

    return 0;
}


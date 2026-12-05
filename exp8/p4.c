//Q4. Copy last 3 characters of second string to first string using function

#include <stdio.h>
#include <string.h>

void copy(char s[],char t[])
{
    int i,j=0;

    i=strlen(s);

    if(strlen(t)<3)
        j=0;
    else
        j=strlen(t)-3;

    while(t[j]!='\0')
        s[i++]=t[j++];

    s[i]='\0';
}

int main()
{
    char s[100],t[100];

    printf("Enter first string: ");
    scanf("%s",s);

    printf("Enter second string: ");
    scanf("%s",t);

    copy(s,t);

    printf("Result = %s",s);

    return 0;
}


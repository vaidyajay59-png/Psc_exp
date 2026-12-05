//Q2. Convert lowercase to uppercase and uppercase to lowercase; count characters
#include <stdio.h>

int main()
{
    char s[100];
    int i=0, count=0;

    printf("Enter string: ");
    scanf("%s",s);

    while(s[i]!='\0')
    {
        if(s[i]>='a' && s[i]<='z')
            s[i]=s[i]-32;
        else if(s[i]>='A' && s[i]<='Z')
            s[i]=s[i]+32;

        count++;
        i++;
    }

    printf("Converted string = %s\n",s);
    printf("Characters = %d",count);

    return 0;
}


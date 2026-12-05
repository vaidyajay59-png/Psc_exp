/Q3. Search substring and display starting index
#include <stdio.h>

int main()
{
    char s[100], p[50];
    int i, j, flag=0;

    printf("Enter main string: ");
    scanf("%s",s);

    printf("Enter substring: ");
    scanf("%s",p);

    for(i=0;s[i]!='\0';i++)
    {
        for(j=0;p[j]!='\0' && s[i+j]==p[j];j++);

        if(p[j]=='\0')
        {
            printf("Substring found at index %d",i);
            flag=1;
            break;
        }
    }

    if(flag==0)
        printf("Substring not found");

    return 0;
}



//Q1(a). Print star pattern


#include <stdio.h>

int main()
{
    int i, j;

    for(i=1; i<=5; i++)
    {
        for(j=1; j<=i; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}


//Q1(b). Print number pattern

#include <stdio.h>

int main()
{
    int i, j;

    for(i=1; i<=5; i++)
    {
        for(j=1; j<=i; j++)
            printf("%d", j);

        printf("\n");
    }

    return 0;
}




//Q1(c). Print repeated number pattern
#include <stdio.h>

int main()
{
    int i, j;

    for(i=1; i<=5; i++)
    {
        for(j=1; j<=i; j++)
            printf("*");

        printf("\t");

        for(j=1; j<=i; j++)
            printf("%d", i);

        printf("\n");
    }

    return 0;
}



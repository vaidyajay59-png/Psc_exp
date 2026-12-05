//5. Check Prime Number
#include <stdio.h>

int main()
{
    int n, i, flag=0;

    printf("Enter number: ");
    scanf("%d", &n);

    for(i=2; i<=n/2; i++)
    {
        if(n%i==0)
        {
            flag=1;
            break;
        }
    }

    if(n<=1 || flag==1)
        printf("Not Prime");
    else
        printf("Prime");

    return 0;
}

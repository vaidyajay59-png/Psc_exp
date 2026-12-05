//Q5. Check whether an N×N matrix is symmetric using pointers
#include <stdio.h>

int main()
{
    int a[10][10],n,i,j,flag=0;
    int *p=&a[0][0];

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter matrix:\n");

    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",p+i*n+j);

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(*(p+i*n+j)!=*(p+j*n+i))
                flag=1;
        }
    }

    if(flag==0)
        printf("Symmetric Matrix");
    else
        printf("Not Symmetric Matrix");

    return 0;
}

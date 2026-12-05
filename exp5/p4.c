//Q4. Find Minimum and Maximum and Swap Their Positions
#include <stdio.h>

int main()
{
    int a[100], n, i, min, max, x, y, temp;

    printf("Enter size: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    min=max=a[0];
    x=y=0;

    for(i=1;i<n;i++)
    {
        if(a[i]<min)
        {
            min=a[i];
            x=i;
        }

        if(a[i]>max)
        {
            max=a[i];
            y=i;
        }
    }

    temp=a[x];
    a[x]=a[y];
    a[y]=temp;

    printf("Minimum = %d\n",min);
    printf("Maximum = %d\n",max);

    printf("After swapping: ");
    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}


//Q5. Insert an element at a particular index (0-based)
#include <stdio.h>

int main()
{
    int a[100], n, i, pos, x;

    printf("Enter size: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter index and element: ");
    scanf("%d%d",&pos,&x);

    if(pos<0 || pos>n)
    {
        printf("Invalid index");
        return 0;
    }

    for(i=n;i>pos;i--)
        a[i]=a[i-1];

    a[pos]=x;
    n++;

    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}


Q6. Delete a particular element

#include <stdio.h>

int main()
{
    int a[100], n, i, x, pos=-1;

    printf("Enter size: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter element to delete: ");
    scanf("%d",&x);

    for(i=0;i<n;i++)
    {
        if(a[i]==x)
        {
            pos=i;
            break;
        }
    }

    if(pos==-1)
        printf("Element not found");
    else
    {
        for(i=pos;i<n-1;i++)
            a[i]=a[i+1];

        n--;

        for(i=0;i<n;i++)
            printf("%d ",a[i]);
    }

    return 0;
}

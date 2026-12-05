//Q2. Search product using ID

#include <stdio.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[10];
    int n,i,id,flag=0;

    printf("Enter number of products: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d%s%f",&p[i].id,p[i].name,&p[i].price);

    printf("Enter product ID: ");
    scanf("%d",&id);

    for(i=0;i<n;i++)
    {
        if(p[i].id==id)
        {
            printf("Name = %s\nPrice = %.2f",p[i].name,p[i].price);
            flag=1;
            break;
        }
    }

    if(flag==0)
        printf("Product not found");

    return 0;
}



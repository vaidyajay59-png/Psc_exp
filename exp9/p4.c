//Q4. Update item price and quantity using function
#include <stdio.h>

struct item
{
    char name[30];
    float price;
    int quantity;
};

void update(struct item *p)
{
    printf("Enter new price and quantity: ");
    scanf("%f%d",&p->price,&p->quantity);
}

int main()
{
    struct item a;

    printf("Enter name, price and quantity: ");
    scanf("%s%f%d",a.name,&a.price,&a.quantity);

    update(&a);

    printf("Name = %s\n",a.name);
    printf("Price = %.2f\n",a.price);
    printf("Quantity = %d",a.quantity);

    return 0;
}

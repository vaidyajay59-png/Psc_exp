//Q2. Store 10 persons and display information according to age
#include <stdio.h>

union details
{
    int birthyear;
    char dob[15];
};

struct person
{
    char name[30];
    int age;
    union details d;
};

int main()
{
    struct person p[10];
    int i,year;

    for(i=0;i<10;i++)
    {
        printf("Enter name and birth year: ");
        scanf("%s%d",p[i].name,&p[i].d.birthyear);

        p[i].age=2026-p[i].d.birthyear;
    }

    for(i=0;i<10;i++)
    {
        printf("\nName = %s",p[i].name);

        if(p[i].age<=18)
        {
            printf("\nEnter DOB (dd-mm-yyyy): ");
            scanf("%s",p[i].d.dob);
            printf("\nDOB = %s",p[i].d.dob);
        }
        else if(p[i].age>60)
            printf("\nOld person");
        else
            printf("\nAge = %d years",p[i].age);
    }

    return 0;
}

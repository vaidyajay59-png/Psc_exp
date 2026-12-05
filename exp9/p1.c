//Q1. Student result table and highest marks
#include <stdio.h>


struct student
{
    int id,m1,m2,m3,total;
    char name[30];
};

int main()
{
    struct student s[10];
    int i,max=0,pos=0;

    for(i=0;i<10;i++)
    {
        printf("Enter id, name and 3 marks: ");
        scanf("%d%s%d%d%d",&s[i].id,s[i].name,
              &s[i].m1,&s[i].m2,&s[i].m3);

        s[i].total=s[i].m1+s[i].m2+s[i].m3;

        if(s[i].total>max)
        {
            max=s[i].total;
            pos=i;
        }
    }

    printf("\nID\tName\tTotal\n");

    for(i=0;i<10;i++)
        printf("%d\t%s\t%d\n",s[i].id,s[i].name,s[i].total);

    printf("\nHighest scorer: %s",s[pos].name);
    printf("\nHighest total: %d",s[pos].total);

    return 0;
}

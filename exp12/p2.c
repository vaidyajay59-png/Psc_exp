//Q2. Write integer numbers into a file, read them back and find their average.
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, a, i, sum=0;
    float avg;

    fp = fopen("num.txt","w");

    printf("Enter how many numbers: ");
    scanf("%d",&n);

    printf("Enter numbers:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&a);
        fprintf(fp,"%d ",a);
    }

    fclose(fp);

    fp = fopen("num.txt","r");

    for(i=0;i<n;i++)
    {
        fscanf(fp,"%d",&a);
        sum = sum+a;
    }

    avg = (float)sum/n;

    printf("Sum = %d\n",sum);
    printf("Average = %.2f",avg);

    fclose(fp);

    return 0;
}

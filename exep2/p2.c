//Q2. Convert total days into Years, Months and Days

#include <stdio.h>

int main()
{
    int days, y, m, d;

    printf("Enter total days: ");
    scanf("%d", &days);

    y = days / 365;
    days = days % 365;

    m = days / 30;
    d = days % 30;

    printf("Years = %d\n", y);
    printf("Months = %d\n", m);
    printf("Days = %d", d);

    return 0;
}


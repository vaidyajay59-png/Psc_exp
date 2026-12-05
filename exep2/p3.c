//Q3. Convert seconds into Hours, Minutes and Seconds

#include <stdio.h>

int main()
{
    int s, h, m, sec;

    printf("Enter seconds: ");
    scanf("%d", &s);

    h = s / 3600;
    m = (s % 3600) / 60;
    sec = s % 60;

    printf("%d:%d:%d", h, m, sec);

    return 0;
}

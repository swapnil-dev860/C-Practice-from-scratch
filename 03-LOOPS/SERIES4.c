#include <stdio.h>

int main()
{
    int n, i, sign = 1;
    int sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        sum = sum + sign * i * i;
        sign = -sign;
    }

    printf("Sum of series = %d", sum);

    return 0;
}
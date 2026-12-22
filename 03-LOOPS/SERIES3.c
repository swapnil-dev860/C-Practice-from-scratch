#include <stdio.h>

int main()
{
    int n, i, sign = 1;
    float sum = 0;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        sum = sum + (float)sign / (2*i - 1);
        sign = -sign;
    }

    printf("Sum of series = %.4f", sum);

    return 0;
}
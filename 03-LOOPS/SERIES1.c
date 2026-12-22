#include <stdio.h>

int main()
{
    int n, i;
    float sum = 0, denominator = 1;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            sum = sum + 1;
        }
        else
        {
            denominator = denominator * 2;
            sum = sum + (float)i / denominator;
        }
    }

    printf("Sum of the series = %.4f", sum);

    return 0;
}
#include <stdio.h>

double Series(int n)
{
    int i, j, den;
    double fact, sum = 0;

    for (i = 1; i <= n; i++)
    {
        den = i * i + 1;
        fact = 1;

        for (j = 1; j <= den; j++)
        {
            fact = fact * j;
        }

        sum = sum + (double)i / fact;
    }

    return sum;
}

int main()
{
    int N;
    double result;

    printf("Enter a value for N: ");
    scanf("%d", &N);

    result = Series(N);

    printf("Sum of series = %.10f", result);

    return 0;
}
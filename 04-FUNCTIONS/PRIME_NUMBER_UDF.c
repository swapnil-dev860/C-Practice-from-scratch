#include <stdio.h>

int PrimeSum(int n)
{
    int i, j, flag, sum = 0;

    for (i = 2; i <= n; i++)
    {
        flag = 1;

        for (j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }

        if (flag == 1)
            sum = sum + i;
    }

    return sum;
}

int main()
{
    int N, result;

    printf("Enter the value of N: ");
    scanf("%d", &N);

    result = PrimeSum(N);

    printf("Sum of prime numbers = %d", result);

    return 0;
}
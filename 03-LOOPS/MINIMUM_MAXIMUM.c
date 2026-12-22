#include<stdio.h>
int main()
{
    int n, i, num;
    int max, min, sum = 0;

    printf("Enter the number of integers: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        sum = sum + num;

        if (i == 1)
        {
            max = num;
            min = num;
        }
        else
        {
            if (num > max)
            {
                max = num;
            }

            if (num < min)
            {
                min = num;
            }
        }
    }

    printf("\nMaximum = %d", max);
    printf("\nMinimum = %d", min);
    printf("\nSum = %d", sum);

    if (sum % min == 0)
    {
        printf("\nSum is divisible by minimum number.");
    }
    else
    {
        printf("\nSum is not divisible by minimum number.");
    }

    return 0;
}
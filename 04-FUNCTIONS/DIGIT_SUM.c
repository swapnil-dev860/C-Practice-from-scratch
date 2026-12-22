
#include <stdio.h>

int Sum(int n)
{
    int digit, sum = 0;

    while (n > 0)
    {
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    return sum;
}

int main()
{
    int num, result;

    printf("Enter a positive number: ");
    scanf("%d", &num);

    result = Sum(num);

    printf("Sum of digits = %d\n", result);

    if (result % 2 == 0)
        printf("The sum is Even.");
    else
        printf("The sum is Odd.");

    return 0;
}
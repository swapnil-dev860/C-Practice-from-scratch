
#include <stdio.h>

int IsArms(int n)
{
    int original, digit, sum = 0;

    original = n;

    while (n > 0)
    {
        digit = n % 10;
        sum = sum + digit * digit * digit;
        n = n / 10;
    }

    if (sum == original)
        return 1;
    else
        return 0;
}

int main()
{
    int num, result;

    printf("Enter a three-digit number: ");
    scanf("%d", &num);

    result = IsArms(num);

    if (result == 1)
        printf("%d is an Armstrong number.", num);
    else
        printf("%d is not an Armstrong number.", num);

    return 0;
}
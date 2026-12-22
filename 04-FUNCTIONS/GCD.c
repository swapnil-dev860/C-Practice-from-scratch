#include <stdio.h>

int GCD(int a, int b)
{
    int rem;

    while (b != 0)
    {
        rem = a % b;
        a = b;
        b = rem;
    }

    return a;
}

int main()
{
    int num1, num2, result;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    result = GCD(num1, num2);

    printf("GCD = %d", result);

    return 0;
}
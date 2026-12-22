
#include <stdio.h>

int Factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;
    else
        return n * Factorial(n - 1);
}

int main()
{
    int num, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    result = Factorial(num);

    printf("Factorial = %d", result);

    return 0;
}

#include <stdio.h>

int Power(int x, int y)
{
    if (y == 0)
        return 1;
    else
        return x * Power(x, y - 1);
}

int main()
{
    int X, Y, result;

    printf("Enter the value of X: ");
    scanf("%d", &X);

    printf("Enter the value of Y: ");
    scanf("%d", &Y);

    result = Power(X, Y);

    printf("Result = %d", result);

    return 0;
}
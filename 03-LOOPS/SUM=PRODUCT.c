
#include <stdio.h>

int main()
{
    int n, a, b, c;
    int sum, product;

    printf("Three-digit numbers whose sum of digits equals their product:\n");

    for (n = 100; n <= 999; n++)
    {
        a = n / 100;
        b = (n / 10) % 10;
        c = n % 10;

        sum = a + b + c;
        product = a * b * c;

        if (sum == product)
        {
            printf("%d\n", n);
        }
    }

    return 0;
}

#include <stdio.h>

int Product(int n)
{
    int first, last;

    last = n % 10;
    first = n / 100;

    return first * last;
}

int main()
{
    int num, result;

    printf("Enter an integer: ");
    scanf("%d", &num);

    result = Product(num);

    printf("The Final product is: %d", result);

    return 0;
}
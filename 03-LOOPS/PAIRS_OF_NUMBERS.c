#include<stdio.h>
int main()
{
    int n, a, b;

    printf("Enter an integer N: ");
    scanf("%d", &n);

    printf("Pairs of positive integers are:\n");

    for (a = 1; a < n; a++)
    {
        b = n - a;

        if (a < b)
        {
            printf("(%d, %d)\n", a, b);
        }
    }

    return 0;
}
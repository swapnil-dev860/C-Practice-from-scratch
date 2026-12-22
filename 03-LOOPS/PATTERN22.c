#include <stdio.h>

int main()
{
    int N;

    printf("Enter N: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        // spaces
        for (int j = 1; j <= N - i; j++)
        {
            printf(" ");
        }

        // stars
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
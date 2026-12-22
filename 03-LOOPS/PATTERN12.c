#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 4; i++)
    {
        // Spaces before each row
        for(j = 1; j <= 4 - i; j++)
        {
            printf("    ");
        }

        // Increasing part
        for(j = i; j <= 2 * i - 1; j++)
        {
            printf("%d   ", j);
        }

        // Decreasing part
        for(j = 2 * i - 2; j >= i; j--)
        {
            printf("%d   ", j);
        }

        printf("\n");
    }

    return 0;
}
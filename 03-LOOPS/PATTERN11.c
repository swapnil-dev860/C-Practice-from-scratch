#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 5; i++)
    {
        // Spaces before each row
        for(j = 1; j <= 5 - i; j++)
        {
            printf("    ");
        }

        // Increasing numbers
        for(j = 1; j <= i; j++)
        {
            printf("%d   ", j);
        }

        // Decreasing numbers
        for(j = i - 1; j >= 1; j--)
        {
            printf("%d   ", j);
        }

        printf("\n");
    }

    return 0;
}
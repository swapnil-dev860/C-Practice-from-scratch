#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 5; i++)
    {
        // Leading spaces
        for(j = 1; j <= 5-i; j++)
        {
            printf("  ");
        }

        // Stars and inner spaces
        for(j = 1; j <= i; j++)
        {
            if(j == 1 || j == i || i == 5)
            {
                printf("*   ");
            }
            else
            {
                printf("    ");
            }
        }

        printf("\n");
    }

    return 0;
}
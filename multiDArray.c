#include <stdio.h>

int main()
{
    char num[2][2][2] = {
        {{'A', 'A'}, {'B', 'B'}},
        {{'C', 'C'}, {'D', 'D'}}
    };

    char i, j, k;

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 2; j++)
        {
            for(k = 0; k < 2; k++)
            {
                printf("%c ", num[i][j][k]);
            }

            printf("\n");
        }

        printf("\n");
    }

    return 0;
}

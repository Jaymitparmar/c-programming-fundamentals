#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 6-i; j++)
        {
            printf("%d ", (i+j)%2 == 0 ? 0 : 1);
        }

        printf("\n");
    }

    return 0;
}

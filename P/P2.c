#include <stdio.h>

int main()
{
    int i, j;

    for(i = 21; i <= 25; i++)
    {
        for(j = i; j >= 21; j--)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}

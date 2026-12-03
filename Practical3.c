
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int size = 2 * n - 1;

    for (int i = 0; i < size; i++)
    {
        int row;

        if (i < n)
            row = i;
        else
            row = size - 1 - i;

        int digit = row + 1;
        int space = 2 * (n - row - 1);

        for (int j = 0; j < size; j++)
        {
            if (j == n - row - 1)
                printf("%d", digit);
            else if (j == n + row - 1)
                printf("%d", digit);
            else
                printf("0");
        }

        printf("\n");
    }

    return 0;
}

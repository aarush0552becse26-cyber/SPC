


#include <stdio.h>

int main()
{
    unsigned long long n;
    int sum, rounds = 0;

    scanf("%llu", &n);

    do
    {
        sum = 0;

        while (n > 0)
        {
            sum = sum + (n % 10);
            n = n / 10;
        }

        n = sum;
        rounds++;

    } while (n >= 10);

    printf("Digital Root = %llu\n", n);
    printf("Rounds = %d", rounds);

    return 0;
}


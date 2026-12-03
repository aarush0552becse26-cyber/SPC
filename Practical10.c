
#include <stdio.h>

int main()
{
    int p, pin, count = 0;

    scanf("%d", &p);

    do
    {
        scanf("%d", &pin);
        count++;

        if (pin == p)
        {
            printf("Access Granted in %d attempt(s)", count);
            return 0;
        }

    } while (count < 3);

    printf("Card Blocked");

    return 0;
}

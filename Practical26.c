#include <stdio.h>

int isArmstrong(int n) {
    int temp = n, digits = 0, sum = 0;

    int x = n;
    while (x > 0) {
        digits++;
        x /= 10;
    }

    temp = n;

    while (temp > 0) {
        int digit = temp % 10;
        int power = 1;

        for (int i = 0; i < digits; i++) {
            power *= digit;
        }

        sum += power;
        temp /= 10;
    }

    return (sum == n) ? 1 : 0;
}

int main() {
    int a, b, found = 0;

    scanf("%d %d", &a, &b);

    for (int i = a; i <= b; i++) {
        if (isArmstrong(i)) {
            if (found > 0) {
                printf(" ");
            }

            printf("%d", i);
            found++;
        }
    }

    if (found == 0) {
        printf("-1");
    }

    return 0;
}

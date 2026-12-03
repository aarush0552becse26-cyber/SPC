#include <stdio.h>

int factorial(int d) {
    int fact = 1;

    for (int i = 1; i <= d; i++) {
        fact *= i;
    }

    return fact;
}

int isStrong(int n) {
    int temp = n, sum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        sum += factorial(digit);
        temp /= 10;
    }

    return (sum == n);
}

int main() {
    int n;

    scanf("%d", &n);

    if (isStrong(n)) {
        printf("Strong");
    } else {
        printf("Not Strong");
    }

    return 0;
}

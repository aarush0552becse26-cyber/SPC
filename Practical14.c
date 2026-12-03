#include <stdio.h>

int main() {
    long long n, original, reverse = 0;
    int digits = 0;

    scanf("%lld", &n);

    original = n;

    while (n > 0) {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        digits++;
        n = n / 10;
    }

    // Handle the number 0
    if (original == 0) {
        digits = 1;
    }

    printf("Reverse = %lld\n", reverse);
    printf("Digits = %d\n", digits);

    if (original == reverse) {
        printf("Palindrome\n");
    } else {
        printf("Not Palindrome\n");
    }

    return 0;
}

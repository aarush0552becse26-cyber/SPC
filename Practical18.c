#include <stdio.h>

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    // Check opposite signs using XOR
    if ((a ^ b) < 0) {
        printf("Opposite Signs\n");
    } else {
        printf("Same Signs\n");
    }

    // Swap using XOR
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf("After Swap: a = %d, b = %d\n", a, b);

    return 0;
}

#include <stdio.h>

int main() {
    int T, a, b, c;

    scanf("%d", &T);

    for (int i = 1; i <= T; i++) {
        scanf("%d %d %d", &a, &b, &c);

        if (a + b > c && a + c > b && b + c > a) {

            if (a == b) {
                if (b == c) {
                    printf("Equilateral\n");
                } else {
                    printf("Isosceles\n");
                }
            } else {
                if (a == c || b == c) {
                    printf("Isosceles\n");
                } else {
                    printf("Scalene\n");
                }
            }

        } else {
            printf("Invalid Triangle\n");
        }
    }

    return 0;
}

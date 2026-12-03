#include <stdio.h>

int main() {
    int n, num = 1;
    int arr[20][20];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            arr[i][j] = num++;
        }
    }

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            for (int j = 0; j <= i; j++) {
                printf("%d", arr[i][j]);
                if (j < i) printf(" ");
            }
        } 
        else {
            for (int j = i; j >= 0; j--) {
                printf("%d", arr[i][j]);
                if (j > 0) printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}

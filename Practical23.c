#include <stdio.h>

int main() {
    int balance, n;
    int totalWithdrawn = 0;
    int failedCount = 0;
    int successful = 0, failed = 0, ignored = 0;
    int locked = 0;

    scanf("%d", &balance);
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        char type;
        int amount;

        scanf(" %c %d", &type, &amount);

        if (locked) {
            ignored++;
            continue;
        }

        if (type == 'D') {
            balance += amount;
            successful++;
            failedCount = 0;
        }
        else if (type == 'W') {
            if (amount <= balance) {
                balance -= amount;
                totalWithdrawn += amount;
                successful++;
                failedCount = 0;
            }
            else {
                failed++;
                failedCount++;

                if (failedCount == 3) {
                    locked = 1;
                }
            }
        }
    }

    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalWithdrawn);
    printf("Successful Transactions: %d\n", successful);
    printf("Failed Transactions: %d\n", failed);
    printf("Ignored Transactions: %d\n", ignored);

    return 0;
}

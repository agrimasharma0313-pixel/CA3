#include <stdio.h>

int main() {
    int accounts[100][100];
    int m, n, i, j;
    int sum, maxWealth = 0;

    printf("Enter number of customers: ");
    scanf("%d", &m);

    printf("Enter number of accounts for each customer: ");
    scanf("%d", &n);

    printf("Enter account balances:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &accounts[i][j]);
        }
    }

    for (i = 0; i < m; i++) {
        sum = 0;
        for (j = 0; j < n; j++) {
            sum = sum + accounts[i][j];
        }

        if (sum > maxWealth) {
            maxWealth = sum;
        }
    }

    printf("Maximum customer wealth = %d\n", maxWealth);

    return 0;
}
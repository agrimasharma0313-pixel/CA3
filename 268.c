#include <stdio.h>

int main() {
    int a[100], n, i;
    int total, sum = 0, missing;

    printf("Enter n (array will contain n numbers from 0 to n): ");
    scanf("%d", &n);

    printf("Enter %d array elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }

    total = n * (n + 1) / 2;
    missing = total - sum;

    printf("Missing number = %d\n", missing);

    return 0;
}
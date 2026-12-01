#include <stdio.h>

int main() {
    int a[100], n, i, num, digits, count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        num = a[i];
        digits = 0;

        if (num == 0) {
            digits = 1;
        }

        while (num != 0) {
            digits++;
            num = num / 10;
        }

        if (digits % 2 == 0) {
            count++;
        }
    }

    printf("Count of numbers with even digits = %d\n", count);

    return 0;
}
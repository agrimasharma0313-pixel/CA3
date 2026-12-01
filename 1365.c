#include <stdio.h>

int main() {
    int a[100], n, i, j, count;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Number of smaller elements:\n");
    for (i = 0; i < n; i++) {
        count = 0;

        for (j = 0; j < n; j++) {
            if (a[j] < a[i]) {
                count++;
            }
        }

        printf("%d ", count);
    }

    printf("\n");
    return 0;
}
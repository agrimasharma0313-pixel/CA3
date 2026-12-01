#include <stdio.h>

int main() {
    int a[100], b[200];
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        b[i] = a[i];
        b[i + n] = a[i];
    }

    printf("Concatenated array:\n");
    for (i = 0; i < 2 * n; i++) {
        printf("%d ", b[i]);
    }

    printf("\n");
    return 0;
}
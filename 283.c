#include <stdio.h>

int main() {
    int a[100], n, i, j = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    /* Copy all non-zero elements to the beginning */
    for (i = 0; i < n; i++) {
        if (a[i] != 0) {
            a[j] = a[i];
            j++;
        }
    }

    /* Fill the remaining positions with zero */
    while (j < n) {
        a[j] = 0;
        j++;
    }

    printf("Array after moving zeroes:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\n");
    return 0;
}

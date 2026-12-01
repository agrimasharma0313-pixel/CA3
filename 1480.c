#include <stdio.h>

int main() {
    int n, i;
    int a[100], sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Running sum: ");
    for (i = 0; i < n; i++) {
        sum = sum + a[i];
        printf("%d ", sum);
    }

    printf("\n");
    return 0;
}
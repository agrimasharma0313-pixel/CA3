#include <stdio.h>

int main() {
    int a[100], n, i, j, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                found = 1;
                break;
            }
        }

        if (found == 1) {
            break;
        }
    }

    if (found == 1) {
        printf("Duplicate element is present.\n");
    }
    else {
        printf("No duplicate element.\n");
    }

    return 0;
}
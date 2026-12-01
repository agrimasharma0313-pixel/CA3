#include <stdio.h>

int main() {
    int a[100], n, i, j, k, temp;
    int found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    /* Sort the array in ascending order */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Triplets whose sum is zero:\n");

    /* Check every group of three elements */
    for (i = 0; i < n - 2; i++) {
        for (j = i + 1; j < n - 1; j++) {
            for (k = j + 1; k < n; k++) {
                if (a[i] + a[j] + a[k] == 0) {
                    /* Avoid printing the same triplet again */
                    if (j > i + 1 && a[j] == a[j - 1]) {
                        continue;
                    }
                    if (k > j + 1 && a[k] == a[k - 1]) {
                        continue;
                    }

                    printf("%d %d %d\n", a[i], a[j], a[k]);
                    found = 1;
                }
            }
        }
    }

    if (found == 0) {
        printf("No triplet found.\n");
    }

    return 0;
}
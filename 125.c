#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[200];
    int left, right, isPalindrome = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    left = 0;
    right = strlen(str) - 1;

    /* Remove newline from the end, if present */
    if (right >= 0 && str[right] == '\n') {
        str[right] = '\0';
        right--;
    }

    while (left < right) {
        if (!isalnum((unsigned char)str[left])) {
            left++;
        }
        else if (!isalnum((unsigned char)str[right])) {
            right--;
        }
        else {
            if (tolower((unsigned char)str[left]) !=
                tolower((unsigned char)str[right])) {
                isPalindrome = 0;
                break;
            }

            left++;
            right--;
        }
    }

    if (isPalindrome == 1) {
        printf("It is a valid palindrome.\n");
    }
    else {
        printf("It is not a palindrome.\n");
    }

    return 0;
}

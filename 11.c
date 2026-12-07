#include <stdio.h>

#define MAX_DIGITS 200

int main(void) {
    int n;
    printf("Enter a non-negative integer (max 100): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 100) {
        printf("Please enter an integer between 0 and 100.\n");
        return 1;
    }

    int digits[MAX_DIGITS] = {1};  // least significant digit first
    int len = 1;

    for (int i = 2; i <= n; i++) {
        int carry = 0;
        for (int j = 0; j < len; j++) {
            int prod = digits[j] * i + carry;
            digits[j] = prod % 10;
            carry = prod / 10;
        }
        while (carry > 0) {
            digits[len++] = carry % 10;
            carry /= 10;
        }
    }

    printf("%d! = ", n);
    for (int j = len - 1; j >= 0; j--) {
        printf("%d", digits[j]);
    }
    printf("\n");
    return 0;
}
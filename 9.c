#include <stdio.h>

int main()
{
    int n, i;
    long long fact = 1; // Used long long to prevent early integer overflow

    printf("Enter a number: ");
    scanf("%d", &n);
    // Factorials are only defined for non-negative integers
    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers.");
    }
    else
    {
        // Loop multiplies numbers from 1 up to n
        for (i = 1; i <= n; i++)
        {
            fact = fact * i;
        }

        printf("Factorial of %d = %lld", n, fact);
    }

    return 0;
}
#include <stdio.h>

int main(void) {
    int is_prime, num1, num2, n, i, primes_found = 0;

    printf("Please enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    if (num1 > num2) {
        int tmp = num1;
        num1 = num2;
        num2 = tmp;
    }

    for (n = num1; n <= num2; n++) {
        if (n < 2) {
            continue;
        }
        is_prime = 1;

        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                is_prime = 0;
                break;
            }
        }

        if (is_prime == 1) {
            printf("%d\n", n);
            primes_found = 1;
        }
    }

    if (primes_found == 0) {
        printf("No prime found.\n");
    }

    return 0;
}

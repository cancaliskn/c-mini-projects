#include <stdio.h>

int main(void) {
    int a = 0;

    while (a < 50) {
        a++;
        if (a % 5 == 0 && a % 3 == 0) {
            printf("FizzBuzz\n");
        } else if (a % 3 == 0) {
            printf("Fizz\n");
        } else if (a % 5 == 0) {
            printf("Buzz\n");
        } else {
            printf("%d\n", a);
        }
    }

    return 0;
}

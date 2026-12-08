#include <stdio.h>

int main(void) {
    int array[] = {7, 2, 7, 5, 6, 7, 7};
    int i;
    int counter = 0;

    for (i = 0; i <= 6; i++) {
        if (array[i] == 7) {
            counter = counter + 1;
        }
    }

    printf("There are %d occurrences of the number 7.\n", counter);
    return 0;
}

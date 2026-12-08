#include <stdio.h>

int main(void) {
    int array[] = {10, 20, 30, 40, 50};
    int i, j, first;

    // Save the first element before performing a circular left shift
    first = array[0];
    for (i = 1; i < 5; i++) {
        array[i - 1] = array[i];
    }
    array[4] = first;

    for (j = 0; j < 5; j++) {
        printf("%d\n", array[j]);
    }

    return 0;
}

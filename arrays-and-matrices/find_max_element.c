#include <stdio.h>

int main(void) {
    int array[] = {15, 42, 12, 88, 5, 25};
    int max, i;

    max = array[0];
    for (i = 1; i < 6; i++) {
        if (max < array[i]) {
            max = array[i];
        }
    }

    printf("Max value in array is %d.\n", max);
    return 0;
}

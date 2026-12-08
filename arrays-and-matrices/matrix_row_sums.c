#include <stdio.h>

int main(void) {
    int array[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int i, j, toplam = 0;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            toplam = toplam + array[i][j];
        }
        printf("Satir %d toplami: %d\n", i + 1, toplam);
        toplam = 0;
    }

    return 0;
}

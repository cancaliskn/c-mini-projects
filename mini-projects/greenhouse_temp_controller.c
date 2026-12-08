#include <stdio.h>

int main(void) {
    int temp = 15;

    // Infinite monitoring loop
    while (1) {
        temp = temp + 2; // Increase temperature by 2 degrees at each step
        printf("current temp: %d\n", temp);

        // Optimum temperature range
        if (temp >= 20 && temp <= 25) {
            printf("---optimum temp---\n");
        }

        // Do not exceed 25 degrees; shut down the system above this limit
        if (temp > 25) {
            printf("\n!-Limit exceeded. System shutdown-!\n");
            break; // Stop the system using break
        }
    }

    return 0;
}

#include <stdio.h>

int main(void) {
    int sayi, toplam = 0;

    while (1) {
        printf("Bir sayi girin (bitirmek icin 0 girin): ");
        scanf("%d", &sayi);

        if (sayi == 0) {
            break;
        }
        if (sayi < 0) {
            printf("Negatif sayilar sayilmiyor.\n");
            continue;
        }

        toplam = sayi + toplam;
    }

    printf("\nGirdiginiz pozitif sayilarin toplam degeri = %d\n", toplam);
    return 0;
}

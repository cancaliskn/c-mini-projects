#include <stdio.h>

int main(void) {
    int puan;

    printf("Sinavdan aldiginiz notu giriniz (0-100): ");
    scanf("%d", &puan);

    if (puan < 0 || puan > 100) {
        printf("HATALI TUSLADINIZ! Lutfen 0-100 arasi bir not giriniz.\n");
    } else if (puan >= 90) {
        printf("TEBRIKLER! A ile gectiniz.\n");
    } else if (puan >= 80) {
        printf("TEBRIKLER! B ile gectiniz.\n");
    } else if (puan >= 70) {
        printf("TEBRIKLER! C ile gectiniz.\n");
    } else if (puan >= 60) {
        printf("TEBRIKLER! D ile gectiniz.\n");
    } else {
        printf("UZGUNUM KALDINIZ.\n");
    }

    return 0;
}

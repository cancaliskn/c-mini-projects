#include <stdio.h>

int main(void) {
    char islem;
    float sayi1, sayi2, sonuc;

    printf("Yapmak istediginiz islemi tuslayin (+, -, *, /): ");
    scanf(" %c", &islem);
    printf("Iki tane sayi giriniz: ");
    scanf("%f %f", &sayi1, &sayi2);

    switch (islem) {
        case '+':
            sonuc = sayi1 + sayi2;
            printf("Islemin sonucu: %.2f\n", sonuc);
            break;

        case '-':
            sonuc = sayi1 - sayi2;
            printf("Islemin sonucu: %.2f\n", sonuc);
            break;

        case '*':
            sonuc = sayi1 * sayi2;
            printf("Islemin sonucu: %.2f\n", sonuc);
            break;

        case '/':
            if (sayi2 == 0) {
                printf("BOLEN 0 OLAMAZ.\n");
            } else {
                sonuc = sayi1 / sayi2;
                printf("Islemin sonucu: %.2f\n", sonuc);
            }
            break;

        default:
            printf("Isarette yanlis bir tuslama yaptiniz.\n");
            break;
    }

    return 0;
}

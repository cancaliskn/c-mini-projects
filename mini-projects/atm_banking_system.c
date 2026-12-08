#include <stdio.h>

int main(void) {
    int bakiye = 1000, x;
    int secim;

    printf("--CAN BANKA HOSGELDINIZ--\n");

    do {
        printf("---------------------------------------------\n");
        printf("Yapmak istediginiz islemi asagidan bakarak giriniz.\n");
        printf("1-Para Cek\n2-Para Yatir\n3-Bakiye Sorgula\n4-Cikis\n");
        if (scanf("%d", &secim) != 1) {
            break;
        }

        switch (secim) {
            case 1:
                printf("\nCekmek istediginiz tutari giriniz: ");
                scanf("%d", &x);
                if (x <= 0) {
                    printf("Gecersiz tutar!\n");
                } else if (x > bakiye) {
                    printf("Yetersiz bakiye! Mevcut bakiyeniz = %d\n", bakiye);
                } else {
                    bakiye -= x;
                    printf("\nKalan bakiyeniz = %d\n", bakiye);
                }
                break;

            case 2:
                printf("\nYatirmak istediginiz tutari giriniz: ");
                scanf("%d", &x);
                if (x <= 0) {
                    printf("Gecersiz tutar!\n");
                } else {
                    bakiye += x;
                    printf("\nYeni bakiyeniz = %d\n", bakiye);
                }
                break;

            case 3:
                printf("Bakiyeniz = %d\n", bakiye);
                break;

            case 4:
                break;

            default:
                printf("Gecersiz bir secim yaptiniz. Lutfen 1-4 arasi bir deger giriniz.\n");
                break;
        }
    } while (secim != 4);

    printf("\nBANKANIZI KULLANDIGINIZ ICIN TESEKKURLER. IYI GUNLER DILERIZ.\n");
    return 0;
}

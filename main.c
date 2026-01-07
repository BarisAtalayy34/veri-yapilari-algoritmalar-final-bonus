#include <stdio.h>

// İsim SOYİSİM: Barış Atalay
// Öğrenci Numarası: 2420161077
// BTK Akademi Sertifika Bağlantısı: https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=2NwcJ8kzxW

int main() {
    int dizi[] = {21, 13, 9, 12, 4};
    int n = 5;
    int i, j, temp;
    int aranan;
    int ilk, son, orta;
    int bulundu = 0;

    // BUBBLE SORT 
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1; j++) {
            if (dizi[j] > dizi[j + 1]) {
                temp = dizi[j];
                dizi[j] = dizi[j + 1];
                dizi[j + 1] = temp;
            }
        }
    }

    printf("Siralanmis Dizi:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", dizi[i]);
    }

    printf("\nAranacak sayiyi giriniz: ");
    scanf("%d", &aranan);

    // BINARY SEARCH 
    ilk = 0;
    son = n - 1;

    while (ilk <= son) {
        orta = (ilk + son) / 2;

        if (dizi[orta] == aranan) {
            bulundu = 1;
            break;
        } else if (aranan < dizi[orta]) {
            son = orta - 1;
        } else {
            ilk = orta + 1;
        }
    }

    if (bulundu == 1) {
        printf("Sayi dizide BULUNDU.\n");
    } else {
        printf("Sayi dizide BULUNAMADI.\n");
    }

    return 0;
}

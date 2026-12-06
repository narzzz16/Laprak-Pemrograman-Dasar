#include <stdio.h>
#include <string.h>

int main() {
    char kode[1000], pesan[1000];
    int bintang = 0, pagar = 0;

    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);

    kode[strcspn(kode, "\r\n")] = '\0';
    pesan[strcspn(pesan, "\r\n")] = '\0';

    if (strlen(kode) != strlen(pesan)) {
        printf("Panjang kalimat berbeda, pesan palsu\n");
    } else {
        for (int i = 0; kode[i] != '\0'; i++) {
            if (kode[i] == pesan[i]) {
                if (kode[i] == ' ') {
                    printf(" ");
                } else {
                    printf("*");
                    bintang++;
                }
            } else {
                printf("#");
                pagar++;
            }
        }

        printf("\n");
        printf("* = %d\n", bintang);
        printf("# = %d\n", pagar);

        if (bintang >= pagar) {
            printf("Pesan Asli\n");
        } else {
            printf("Pesan Palsu\n");
        }
    }

    return 0;
}
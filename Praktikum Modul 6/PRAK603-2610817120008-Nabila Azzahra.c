#include <stdio.h>

int main() {
    int n1, n2;
    int baris1[100], baris2[100], hasil[100];

    scanf("%d %d", &n1, &n2);

    if (n1 != n2) {
        printf("Jumlah tidak sama\n");
    } else {
        for (int i = 0; i < n1; i++) {
            scanf("%d", &baris1[i]);
        }

        for (int i = 0; i < n2; i++) {
            scanf("%d", &baris2[i]);
        }

        for (int i = 0; i < n1; i++) {
            hasil[i] = baris1[i] * baris2[i];
        }

        for (int i = 0; i < n1; i++) {
            printf("%d", hasil[i]);

            if (i < n1 - 1) {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
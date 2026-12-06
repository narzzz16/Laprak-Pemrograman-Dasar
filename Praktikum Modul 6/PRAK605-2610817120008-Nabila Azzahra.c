#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int A[100][100], B[100][100], C[100][100];
    char token[100];

    scanf("%d", &n);

    int count = 0;

    while (count < 2 * n * n && scanf("%99s", token) == 1) {
        char *end;
        long nilai = strtol(token, &end, 10);

        if (*end == '\0' && end != token) {
            if (count < n * n) {
                A[count / n][count % n] = (int)nilai;
            } else {
                int posisi = count - n * n;
                B[posisi / n][posisi % n] = (int)nilai;
            }
            count++;
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            C[i][j] = 0;

            for (int k = 0; k < n; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("Matriks AXB\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", C[i][j]);

            if (j < n - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
#include <stdio.h>

int main() {
    // -----------------------------
    // TORRE
    // -----------------------------
    int casasTorre = 5;
    printf("Movimento da TORRE:\n");

    // Usa o laço FOR
    for (int i = 1; i <= casasTorre; i++) {
        printf("Direita\n");
    }

    printf("\n");

    // -----------------------------
    // BISPO
    // -----------------------------
    int casasBispo = 5;
    printf("Movimento do BISPO:\n");

    // Usa o laço WHILE
    int i = 1;
    while (i <= casasBispo) {
        printf("Cima, Direita\n");
        i++;
    }

    printf("\n");

    // -----------------------------
    // RAINHA
    // -----------------------------
    int casasRainha = 8;
    printf("Movimento da RAINHA:\n");

    // Usa o laço DO-WHILE
    int j = 1;
    do {
        printf("Esquerda\n");
        j++;
    } while (j <= casasRainha);

    printf("\nFim da simulação dos movimentos!\n");

    return 0;
}

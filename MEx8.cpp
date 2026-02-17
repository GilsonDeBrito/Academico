#include <stdio.h>

int main() {
    int X[5], Y[5];
    int Soma[5];
    int Dif[5], d = 0;
    int Inter[5], k = 0;
    int Uniao[10], u = 0;
    int i, j, existe;

    // Ler vetores
    printf("Digite 5 valores para X:\n");
    for (i = 0; i < 5; i++) scanf("%d", &X[i]);

    printf("Digite 5 valores para Y:\n");
    for (i = 0; i < 5; i++) scanf("%d", &Y[i]);

    // Soma elemento por elemento
    for (i = 0; i < 5; i++)
        Soma[i] = X[i] + Y[i];

    // Diferença X - Y
    for (i = 0; i < 5; i++) {
        existe = 0;
        for (j = 0; j < 5; j++)
            if (X[i] == Y[j]) existe = 1;
        if (!existe) Dif[d++] = X[i];
    }

    // Interseção (elementos que aparecem nos dois)
    for (i = 0; i < 5; i++)
        for (j = 0; j < 5; j++)
            if (X[i] == Y[j]) Inter[k++] = X[i];

    // União (todos de X + Y sem repetir elementos)
    for (i = 0; i < 5; i++)
        Uniao[u++] = X[i];

    for (i = 0; i < 5; i++) {
        existe = 0;
        for (j = 0; j < 5; j++)
            if (Y[i] == X[j]) existe = 1;
        if (!existe) Uniao[u++] = Y[i];
    }

    // Mostrar resultados
    printf("\nSoma: ");
    for (i = 0; i < 5; i++) printf("%d ", Soma[i]);

    printf("\nDiferenca (X - Y): ");
    for (i = 0; i < d; i++) printf("%d ", Dif[i]);

    printf("\nIntersecao: ");
    for (i = 0; i < k; i++) printf("%d ", Inter[i]);

    printf("\nUniao: ");
    for (i = 0; i < u; i++) printf("%d ", Uniao[i]);

    return 0;
}

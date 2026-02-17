#include <stdio.h>

int main() {
    float A[2][2], B[2][2], R[2][2];
    int i, j, opcao;
    float constante;

    // Leitura da primeira matriz
    printf("Digite os valores da matriz A (2x2):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            scanf("%f", &A[i][j]);
        }
    }

    // Leitura da segunda matriz
    printf("\nDigite os valores da matriz B (2x2):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            scanf("%f", &B[i][j]);
        }
    }

    do {
        // Menu
        printf("\n--- MENU ---\n");
        printf("1 - Somar as duas matrizes\n");
        printf("2 - Subtrair a primeira matriz da segunda\n");
        printf("3 - Adicionar uma constante às duas matrizes\n");
        printf("4 - Imprimir as matrizes\n");
        printf("5 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                // Soma
                printf("\nResultado da soma (A + B):\n");
                for (i = 0; i < 2; i++) {
                    for (j = 0; j < 2; j++) {
                        R[i][j] = A[i][j] + B[i][j];
                        printf("%.2f ", R[i][j]);
                    }
                    printf("\n");
                }
                break;

            case 2:
                // Subtração B - A
                printf("\nResultado da subtracao (B - A):\n");
                for (i = 0; i < 2; i++) {
                    for (j = 0; j < 2; j++) {
                        R[i][j] = B[i][j] - A[i][j];
                        printf("%.2f ", R[i][j]);
                    }
                    printf("\n");
                }
                break;

            case 3:
                // Adicionar constante
                printf("\nDigite a constante: ");
                scanf("%f", &constante);

                printf("\nA + constante:\n");
                for (i = 0; i < 2; i++) {
                    for (j = 0; j < 2; j++) {
                        printf("%.2f ", A[i][j] + constante);
                    }
                    printf("\n");
                }

                printf("\nB + constante:\n");
                for (i = 0; i < 2; i++) {
                    for (j = 0; j < 2; j++) {
                        printf("%.2f ", B[i][j] + constante);
                    }
                    printf("\n");
                }
                break;

            case 4:
                // Imprimir matrizes
                printf("\nMatriz A:\n");
                for (i = 0; i < 2; i++) {
                    for (j = 0; j < 2; j++) {
                        printf("%.2f ", A[i][j]);
                    }
                    printf("\n");
                }

                printf("\nMatriz B:\n");
                for (i = 0; i < 2; i++) {
                    for (j = 0; j < 2; j++) {
                        printf("%.2f ", B[i][j]);
                    }
                    printf("\n");
                }
                break;

            case 5:
                printf("\nSaindo...\n");
                break;

            default:
                printf("\nOpcao invalida! Tente novamente.\n");
        }

    } while (opcao != 5);

    return 0;
}

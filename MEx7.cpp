#include <stdio.h>

int main() {
    int valores[5];
    int i;
    int maior, menor;
    float soma = 0, media;

    // Ler os 5 valores
    printf("Digite 5 valores:\n");
    for (i = 0; i < 5; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%d", &valores[i]);
    }

    // Inicializar maior e menor com o primeiro valor
    maior = valores[0];
    menor = valores[0];

    // Processar maior, menor e soma
    for (i = 0; i < 5; i++) {
        if (valores[i] > maior) {
            maior = valores[i];
        }
        if (valores[i] < menor) {
            menor = valores[i];
        }
        soma += valores[i];
    }

    // Calcular a média
    media = soma / 5.0;

    // Mostrar todos os valores
    printf("\nValores lidos:\n");
    for (i = 0; i < 5; i++) {
        printf("%d  ", valores[i]);
    }

    // Mostrar resultados
    printf("\n\nMaior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Media dos valores: %.2f\n", media);

    return 0;
}

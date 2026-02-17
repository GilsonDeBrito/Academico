#include <stdio.h>

int main() {
    int y, i;
    float tolerancia, impedancia;

    printf("Quantas resistencias deseja classificar? ");
    scanf("%d", &y);

    for (i = 1; i <= y; i++) {
        printf("\nResistencia %d:\n", i);

        printf("Digite a tolerancia (em %%): ");
        scanf("%f", &tolerancia);

        printf("Digite a impedancia (em ohms): ");
        scanf("%f", &impedancia);

        // Classificação conforme a tabela
        if (tolerancia == 5 && impedancia == 100) {
            printf("Categoria: A\n");
        } 
        else if (tolerancia == 5 && impedancia == 220) {
            printf("Categoria: B\n");
        } 
        else if (tolerancia == 2 && impedancia == 1000) {
            printf("Categoria: C\n");
        } 
        else {
            printf("Categoria desconhecida\n");
        }
    }

    return 0;
}

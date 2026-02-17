#include <stdio.h>

int main() {
    int n1, n2;

    printf("Digite o primeiro número (n1): ");
    scanf("%d", &n1);

    printf("Digite o segundo número (n2): ");
    scanf("%d", &n2);

    printf("Números ímpares entre %d e %d:\n", n1, n2);


    for (int i = n1 + 1; i < n2; i++) {
        if (i > 0 && i % 2 != 0) {
            printf("%d ", i);
        }
    }

    printf("\n");
    return 0;
}
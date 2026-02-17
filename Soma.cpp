#include <stdio.h>

int main() {
    int num, soma = 0, digito;

    printf("Digite um número inteiro: ");
    scanf("%d", &num);

    // Usa o valor absoluto para lidar com números negativos
    num = (num < 0) ? -num : num;

    while (num != 0) {
        digito = num % 10;    // Pega o último dígito
        soma += digito;       // Soma o dígito
        num /= 10;            // Remove o último dígito
    }

    printf("A soma dos dígitos é: %d\n", soma);

    return 0;
}

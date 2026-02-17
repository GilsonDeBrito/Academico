#include <stdio.h>

int main() {
    int num, reverso = 0, digito;

    printf("Digite um número inteiro: ");
    scanf("%d", &num);

    int original = num;

    // Usa o valor absoluto para manipular o número
    int positivo = (num < 0) ? -num : num;

    while (positivo != 0) {
        digito = positivo % 10;
        reverso = reverso * 10 + digito;
        positivo /= 10;
    }

    // Se o número original era negativo, o resultado também deve ser
    if (num < 0) {
        reverso = -reverso;
    }

    printf("O número invertido é: %d\n", reverso);

    return 0;
}

#include <stdio.h>
#include <math.h>

int main() {
    int num, originalNum, remainder, result = 0, n = 0;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &num);

    originalNum = num;

    // Conta o número de dígitos
    while (originalNum != 0) {
        originalNum /= 10;
        n++;
    }

    originalNum = num;

    // Calcula a soma dos dígitos elevados à potência n
    while (originalNum != 0) {
        remainder = originalNum % 10;
        result += pow(remainder, n);
        originalNum /= 10;
    }

    if (result == num)
        printf("%d é um número Armstrong.\n", num);
    else
        printf("%d não é um número Armstrong.\n", num);

    return 0;
}

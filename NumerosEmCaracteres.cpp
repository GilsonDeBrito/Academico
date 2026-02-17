#include <stdio.h>

int main() {
    int num;

    printf("Digite um número entre 0 e 127: ");
    scanf("%d", &num);

    if (num >= 0 && num <= 127)
        printf("Caractere correspondente: %c\n", (char)num);
    else
        printf("Fora da faixa ASCII padrão.\n");

    return 0;
}

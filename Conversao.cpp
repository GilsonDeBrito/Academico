#include <stdio.h>

int main() {
    int n, i;
    int bin[32];

    printf("Digite um número decimal: ");
    scanf("%d", &n);

    for (i = 0; n > 0; i++) {
        bin[i] = n % 2;
        n /= 2;
    }

    printf("Binário: ");
    for (i = i - 1; i >= 0; i--) {
        printf("%d", bin[i]);
    }
    printf("\n");

    return 0;
}

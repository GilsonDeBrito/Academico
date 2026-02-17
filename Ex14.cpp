#include <stdio.h>

int main() {
    int num=1,i;

    for (i = 1; i <= 50; i++) {
        printf("%d ", num);
        num *= 2;
    }

    printf("\n");
    return 0;
}


/*#include <stdio.h>

int main() {
    int num=1,i,limite;

	scanf("%d",&limite);
    for (i = 1; i <= limite; i++) {
        printf("%d ", num);
        num *= 2;
    }

    printf("\n");
    return 0;
}*/
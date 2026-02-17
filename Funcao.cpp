#include <stdio.h>

int main() {
    int a = 10, b = 20, result;

    __asm__ (
        "movl %1, %%eax;\n"
        "addl %2, %%eax;\n"
        "movl %%eax, %0;\n"
        : "=r"(result)
        : "r"(a), "r"(b)
        : "%eax"
    );

    printf("Resultado: %d\n", result);
    return 0;
}

#include <stdio.h>

void dobrar(int *x) {
    *x *= 2;
}

int main() {
    int valor;
    printf("Digite um inteiro: ");
    scanf("%d", &valor);
    dobrar(&valor);
    printf("Valor dobrado: %d\n", valor);
    return 0;
}

#include <stdio.h>

int main() {
    int num = 42;
    int *ptr = &num;

    printf("Valor da variável: %d\n", num);
    printf("Endereço da variável: %p\n", (void*)&num);
    printf("Valor do ponteiro: %p\n", (void*)ptr);
    printf("Valor apontado pelo ponteiro: %d\n", *ptr);
    return 0;
}

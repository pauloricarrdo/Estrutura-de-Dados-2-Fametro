#include <stdio.h>

void calculadoraBasica(float a, float b, float *soma, float *sub, float *mult, float *div) {
    *soma = a + b;
    *sub  = a - b;
    *mult = a * b;
    *div  = (b != 0) ? a / b : 0;
}

int main() {
    float x, y, s, sub, m, d;
    printf("Digite dois números: ");
    scanf("%f %f", &x, &y);
    calculadoraBasica(x, y, &s, &sub, &m, &d);
    printf("Soma=%.2f Subtração=%.2f Multiplicação=%.2f Divisão=%.2f\n", s, sub, m, d);
    return 0;
}

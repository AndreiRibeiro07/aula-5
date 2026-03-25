#include <stdio.h>
int main() {
    float pol, cm;
    printf("Digite o valor em polegadas: ");
    scanf("%f", &pol);
    cm = pol * 2.54;
    printf("O valor em centímetros é: %.2f", cm);
    return 0;
}
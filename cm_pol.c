#include <stdio.h>
int main() {
    float cm, pol;
    printf("Digite o valor em centímetros: ");
    scanf("%f", &cm);
    pol = cm / 2.54;
    printf("O valor em polegadas é: %.2f", pol);
    return 0;
}
#include <stdio.h>
int main() {
    float real, dolar;
    printf("Digite o valor em reais: ");
    scanf("%f", &real);
    dolar = real * 0.20;
    printf("O valor em dólares é: %.2f", dolar);
    return 0;
}
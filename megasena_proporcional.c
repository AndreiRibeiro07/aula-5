#include <stdio.h>
int main() {
    float aposta1, aposta2, aposta3, valor, total;
    printf("Digite o valor que cada apostador fez e o valor total do prêmio: ");
    scanf("%f %f %f %f", &aposta1, &aposta2, &aposta3, &valor);
    total = aposta1 + aposta2 + aposta3;
    printf("Ganhador 1: R$%.2f\nGanhador 2: R$%.2f\nGanhador 3: R$%.2f", (aposta1/total)*valor, (aposta2/total)*valor, (aposta3/total)*valor);
    return 0;
}
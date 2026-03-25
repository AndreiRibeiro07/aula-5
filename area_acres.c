#include <stdio.h>
int main() {
    float area, acre;
    printf("Digite o valor em area: ");
    scanf("%f", &area);
    acre = area * 0.000247;
    printf("O valor em acres é: %.2f", acre);
    return 0;
}
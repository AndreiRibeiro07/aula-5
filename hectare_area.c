#include <stdio.h>
int main() {
    float hec, area;
    printf("Digite o valor em hectares: ");
    scanf("%f", &hec);
    area = hec * 10000;
    printf("O valor em área é: %.2f", area);
    return 0;
}
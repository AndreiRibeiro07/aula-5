#include <stdio.h>
int main() {
    float acre, area;
    printf("Digite o valor em acres: ");
    scanf("%f", &acre);
    area = acre * 4048.58;
    printf("O valor em área é: %.2f", area);
    return 0;
}
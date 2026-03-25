#include <stdio.h>
#include <math.h>

int main() {
    int num_lampadas;
    float potencia_lampada, comprimento, largura, area, potencia_necessaria;
    printf("Digite a potencia da lampada em watts, o comprimento do comodo e a largura do comodo em metros: ");
    scanf("%f %f %f", &potencia_lampada, &comprimento, &largura);
    area = comprimento * largura;
    potencia_necessaria = area * 18;
    num_lampadas = (int)ceil(potencia_necessaria / potencia_lampada);
    printf("Numero de lampadas necessarias: %d\n", num_lampadas);
    return 0;
}
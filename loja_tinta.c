#include <stdio.h>
#include <math.h>

int main(){
    int quantidade_latas, quantidade_galoes;
    float area, litros_necessarios, preco_latas, preco_galoes;
    printf("Digite a area a ser pintada (em m2): ");
    scanf("%f", &area);
    litros_necessarios = area / 6.0;
    quantidade_latas = (int)ceil(litros_necessarios / 18.0);
    preco_latas = quantidade_latas * 80.0;
    quantidade_galoes = (int)ceil(litros_necessarios / 3.6);
    preco_galoes = quantidade_galoes * 25.0;
    printf("Quantidade: %d latas | Preco: R$ %.2f\nQuantidade: %d galoes | Preco: R$ %.2f\n", quantidade_latas, preco_latas, quantidade_galoes, preco_galoes);
    return 0;
}
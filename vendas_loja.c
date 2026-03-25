#include <stdio.h>
int main() {
    float valor_produto, parcela, comissao_vista, comissao_parcela;
    printf("Digite o valor do produto: ");
    scanf("%f", &valor_produto);
    parcela = valor_produto / 3;
    comissao_vista = parcela * 0.05;
    comissao_parcela = valor_produto * 0.05;
    printf("Valor de cada parcela: R$%.2f\nComissão à vista: R$%.2f\nComissão parcelada: R$%.2f", parcela, comissao_vista, comissao_parcela);
    return 0;
}
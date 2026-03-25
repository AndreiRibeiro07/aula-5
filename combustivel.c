#include <stdio.h>
int main() {
    float valor_bomba, valor_refinaria, dist_revenda, etanol, ICMS, CIDE;
    printf("Digite o valor na bomba: ");
    scanf("%f", &valor_bomba);
    dist_revenda = valor_bomba * 0.17;
    etanol = valor_bomba * 0.12;
    ICMS = valor_bomba * 0.28;
    CIDE = valor_bomba * 0.07;
    valor_refinaria = valor_bomba - (dist_revenda + etanol + ICMS + CIDE);
    printf("Valor na bomba: R$%.2f\nDistribuição e revenda: R$%.2f\nCusto etanol anidrido: R$%.2f\nICMS: R$%.2f\nCIDE: R$%.2f\nvalor refinaria: R$%.2f", valor_bomba, dist_revenda, etanol, ICMS, CIDE, valor_refinaria);
    return 0;
}
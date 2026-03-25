#include <stdio.h>
int main() {
    int dias_trabalhados, valor_diaria = 30;
    float salario_liquido, IR = 0.08;
    printf("Digite o número de dias trabalhados: ");
    scanf("%d", &dias_trabalhados);
    salario_liquido = (dias_trabalhados * valor_diaria);
    salario_liquido = salario_liquido - (salario_liquido * IR);
    printf("Salário líquido: R$%.2f\n", salario_liquido);

    return 0;
}
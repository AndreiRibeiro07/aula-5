#include <stdio.h>
int main() {
    float ganho_h, horas_trabalhadas_mes, salario_bruto, IR, INSS, sindicato, salario_liquido;
    printf("Digite o valor ganho por hora e as horas trabalhadas: ");
    scanf("%f %f", &ganho_h, &horas_trabalhadas_mes);
    salario_bruto = ganho_h * horas_trabalhadas_mes;
    IR = salario_bruto * 0.14;
    INSS = salario_bruto * 0.11;
    sindicato = salario_bruto * 0.01;
    salario_liquido = salario_bruto - IR - INSS - sindicato;
    printf("Salário bruto: R$%.2f\nIR (14%%): R$%.2f\nINSS (11%%): R$%.2f\nSindicato (1%%): R$%.2f\nSalário líquido: R$%.2f", salario_bruto, IR, INSS, sindicato, salario_liquido);

    return 0;
}
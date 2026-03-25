#include <stdio.h>
int main() {
    int ano_nascimento, ano_atual, idade;
    printf("Digite sua idade e o ano atual: ");
    scanf("%d %d", &idade, &ano_atual);
    ano_nascimento = ano_atual - idade;
    printf("O ano de nascimento é: %d\n", ano_nascimento);
    return 0;
}
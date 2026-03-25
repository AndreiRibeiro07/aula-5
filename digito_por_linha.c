#include <stdio.h>
int main() {
    int num, n1, n2, n3, n4;
    printf("Digite um número de 1000 a 9999: ");
    scanf("%d", &num);
    n1 = num / 1000;
    n2 = (num / 100) % 10;
    n3 = (num / 10) % 10;
    n4 = num % 10;
    printf("Dígitos:\n%d\n%d\n%d\n%d\n", n1, n2, n3, n4);
    return 0;
}
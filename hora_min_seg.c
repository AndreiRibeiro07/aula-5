#include <stdio.h>
int main() {
    int h, min, s;
    printf("Digite os segundos: ");
    scanf("%d", &s);
    min = s / 60;
    h = min / 60;
    printf("Horas: %d\nMinutos: %d\nSegundos: %d\n", h, min, s);
    return 0;
}
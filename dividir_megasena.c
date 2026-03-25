#include <stdio.h>
int main() {
    int g1, g2, g3, mega = 780000;
    g1 = mega*0.46, g2 = mega*0.32;
    g3 = mega - (g1 + g2);
    printf("Ganhador 1: %d\nGanhador 2: %d\nGanhador 3: %d", g1, g2, g3);
    return 0;
}
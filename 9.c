#include <stdio.h>

int somaImparesEntre(int x, int y) {
    int i, soma = 0;

    if (x > y) {
        int aux = x;
        x = y;
        y = aux;
    }

    for (i = x + 1; i < y; i++) {
        if (i % 2 != 0) {
            soma += i;
        }
    }

    return soma;
}

int main() {
    int x, y;
    scanf("%d %d", &x, &y);

    printf("%d\n", somaImparesEntre(x, y));

    return 0;
}

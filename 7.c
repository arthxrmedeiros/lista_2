#include <stdio.h>

int inverte(int n, int acumulador) {
    if (n == 0) {
        return acumulador;
    }

    return inverte(n / 10, acumulador * 10 + (n % 10));
}

int ehPalindromo(int n) {
    return n == inverte(n, 0);
}

int main() {
    int n;
    scanf("%d", &n);

    if (ehPalindromo(n)) {
        printf("Palindromo\n");
    } else {
        printf("Nao palindromo\n");
    }

    return 0;
}

#include <stdio.h>

int somaDivisores(int n, int d) {
    if (d == n) {
        return 0;
    }

    if (n % d == 0) {
        return d + somaDivisores(n, d + 1);
    }

    return somaDivisores(n, d + 1);
}

int amigos(int a, int b) {
    return somaDivisores(a, 1) == b && somaDivisores(b, 1) == a;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    if (amigos(a, b)) {
        printf("Amigos\n");
    } else {
        printf("Nao amigos\n");
    }

    return 0;
}

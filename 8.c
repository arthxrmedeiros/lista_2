#include <stdio.h>

void contaPositivosMedia(float v[], int n, int *cont, float *media) {
    int i;
    float soma = 0;

    *cont = 0;

    for (i = 0; i < n; i++) {
        if (v[i] > 0) {
            soma += v[i];
            (*cont)++;
        }
    }

    if (*cont > 0) {
        *media = soma / (*cont);
    } else {
        *media = 0;
    }
}

int main() {
    float v[6];
    int i, cont;
    float media;

    for (i = 0; i < 6; i++) {
        scanf("%f", &v[i]);
    }

    contaPositivosMedia(v, 6, &cont, &media);

    printf("%d valores positivos\n", cont);
    printf("%.1f\n", media);

    return 0;
}

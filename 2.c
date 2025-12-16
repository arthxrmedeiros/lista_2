#include <stdio.h>

int somamultiplos(int n, int inicio, int fim){
    int soma = 0;
    for(int i = inicio; i < fim; i++){
        if(i%n==0){
            soma +=i;
        }
    }
    return soma;
}
int main(){
    int n;
    int inicio;
    int fim;
    scanf("%d", &n);
    scanf("%d", &inicio);
    scanf("%d", &fim);
    printf("%d",somamultiplos(n, inicio, fim) );
    return 0;
}
#include<stdio.h>

int minMax(int a, int b, int c, int *min, int *max){
    *min = a;
    *max = a;
    if(b<*min){ 
        *min = b;
    }
    if(c<*min){ 
        *min = c;
    }
    if(b>*max){ 
        *max = b;
    }
    if(c>*max){ 
        *max = c;
    }
}
int main(){
    int a;
    int b;
    int c;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    int maior;
    int menor;
    minMax(a, b, c, &menor, &maior);
    printf("%d\n", maior);
    printf("%d\n", menor);
    return 0;
}
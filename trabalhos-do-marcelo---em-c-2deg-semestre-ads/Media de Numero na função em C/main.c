#include <stdio.h>

int mediaValores(int x, int y, int z, int w){
    int resultado;
    resultado = (x + y + z + w) / 4;
    return resultado;
}

int main(){
    int A, B, C, D, media;

    printf("Digite o valor de A: ");
    scanf("%d", &A);
    printf("Digite o valor de B: ");
    scanf("%d", &B);
    printf("Digite o valor de C: ");
    scanf("%d", &C);
    printf("Digite o valor de D: ");
    scanf("%d", &D);
    
    media = mediaValores(A, B, C, D);
    printf("A media dos valores é: %d", media);

    return 0;
}

#include <stdio.h>

int main() {
    int matriz[3][3];
    int soma = 0; 

    for (int L = 0; L < 3; L++) {
        for (int C = 0; C < 3; C++) {
            printf("Digite o elemento [%d][%d] da matriz: ", L, C);
            scanf("%d", &matriz[L][C]);
        }
    }

    printf("\n===== TABELA PROFESSOR =====\n\n");
    
    for (int L = 0; L < 3; L++) {
        for (int C = 0; C < 3; C++) {
            printf("%4d", matriz[L][C]);
            soma += matriz[L][C]; 
        }
        printf("\n");
    }

 
    printf("\nO valor total da matriz é : %d\n", soma);

    return 0;
}



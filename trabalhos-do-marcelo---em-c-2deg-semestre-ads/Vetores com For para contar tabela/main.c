#include <stdio.h>

int main() {
    int matriz[2][5]; 

    
    for (int L = 0; L < 2; L++) {
        for (int C = 0; C < 5; C++) {
            printf("Digite o elemento [%d][%d] da matriz: \n", L, C);
            scanf("%d", &matriz[L][C]);
        }
    }

  
    printf("\n    ===== TABELA =====\n\n");
    for (int L = 0; L < 2; L++) {
        for (int C = 0; C < 5; C++) {
            printf("%4d", matriz[L][C]); 
        }
        printf("\n");
    }

    return 0;
}f

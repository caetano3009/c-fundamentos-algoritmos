#include <stdio.h>

int main() {
    int n1, resultado;

    // Solicita o valor de n1
    printf("Digite o valor do numero mano: ");
    scanf("%d", &n1);

    // Usa operador ternário para incrementar ou decrementar dependendo do valor de n1
    n1 >= 0 ? n1++ : n1--;
 
    // Exibe o novo valor de n1
    printf("O Novo valor da variavel é %d\n", n1);
    
    return 0;
}

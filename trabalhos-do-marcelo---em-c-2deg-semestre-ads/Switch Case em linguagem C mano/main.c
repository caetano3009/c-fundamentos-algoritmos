#include <stdio.h>

int main() {
    int opcao;

    printf("Escolha uma opção (1, 2 ou 3): ");
    scanf("%d", &opcao); // aqui ele lê o número digitado

    switch (opcao) {
        case 1:
            printf("Opção 1 selecionada\n");
            break;
            
        case 2:
            printf("Opção 2 selecionada\n");
            break;
            
        case 3:
            printf("Opção 3 selecionada\n");
            break;
            
        default:
            printf("A opção não existe mano slk\n");
            break;
    }

    return 0;
}

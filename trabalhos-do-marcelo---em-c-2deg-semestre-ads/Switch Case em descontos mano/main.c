#include <stdio.h>

int main() {
    int n1, resultado;


    printf("Digite o valor do numero mano: ");
    scanf("%d", &n1);

    switch(resultado) {
        case 1: // Cliente comum
            valorFinal = valorCompra;
            printf("Cliente comum ---> Valor Total Pago = %.2f\n", valorFinal);
            break;

        case 2: // Funcionário
            desconto = valorCompra * 0.10; 
            valorFinal = valorCompra - desconto;
            printf("Funcionario ---> %.2f - %.2f = %.2f\n", valorCompra, desconto, valorFinal);
            break;

        case 3: // VIP
            desconto = valorCompra * 0.05; 
            valorFinal = valorCompra - desconto;
            printf("VIP ---> %.2f - %.2f = %.2f\n", valorCompra, desconto, valorFinal);
            break;

        default:
            printf("Codigo de cliente invalido cara kkk.\n");
    }

    return 0;
}
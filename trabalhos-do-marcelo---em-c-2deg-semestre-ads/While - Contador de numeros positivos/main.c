#include <stdio.h>

int main() {
    int num;
    int soma = 0;

    printf("Digite um numero positivo (ou negativo para sair): ");
    scanf("%d", &num);

    while (num >= 1) {
        soma = soma + num;
        printf("Digite outro numero: ");
        scanf("%d", &num);
    }

    printf("Soma total dos positivos: %d\n", soma);
    return 0;
}
 
#include <stdio.h>

int main() {
    int codigo;

    printf("=== CARDAPIO DO MALANDRO KKK ===\n");
    printf("Digita o codigo do lanche paizão: ");
    scanf("%d", &codigo);

    switch (codigo) {
        case 100:
            printf("Cachorro-quente - R$ 8,00\n");
            break;
        case 101:
            printf("X-Salada - R$ 10,00\n");
            break;
        case 102:
            printf("X-Bacon - R$ 12,00\n");
            break;
        case 103:
            printf("Refrigerante - R$ 5,00\n");
            break;
        case 104:
            printf("Suco Natural - R$ 6,00\n");
            break;
        default:
            printf("Lanche não existe.\n");
    }

    return 0;
}
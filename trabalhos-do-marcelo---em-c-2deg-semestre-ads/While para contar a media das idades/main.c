#include <stdio.h>

int main() {
    int soma, quantidade, idade;
    float media;

    soma = 0; 
    quantidade = 0;
    idade = 0;

    while (idade != -1) {
        printf("Idade da pessoa %d (tecle -1 se quiser encerrar):\n", quantidade + 1);
        scanf("%d", &idade);

        if (idade >= 0) {
            soma =+ idade;
            quantidade = quantidade + 1;
        }
    }

    // Aqui não tem if nem else
    media = (float) soma / quantidade;
    printf("A media de idade das %d pessoas eh: %5.2f\n", quantidade, media);

    return 0;
}

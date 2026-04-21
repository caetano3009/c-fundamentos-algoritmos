#include <stdio.h>

int main() {
    float notas[5];  // cria um vetor pra 5 notas
    float soma = 0, media;
    int i;

    for (i = 0; i < 5; i++) {
        printf("Digite a nota %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i]; // vai somando
    }

    media = soma / 5;

    printf("\nNotas digitadas:\n");
    for (i = 0; i < 5; i++) {
        printf("Nota %d: %.2f\n", i + 1, notas[i]);
    }

    printf("\nA média é: %.2f\n", media);

    return 0;
}

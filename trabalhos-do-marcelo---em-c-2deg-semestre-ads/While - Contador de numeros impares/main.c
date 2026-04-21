#include <stdio.h>

int main() {
    int n;
    int i = 1;
    int impar = 1;

    printf("Digite o total de impar que vc quer): ");
    scanf("%d", &n);

    while (i <= n) {
        printf("%d\t", impar);
        i = i + 1;
        impar = impar + 2;
    }

    return 0;
}

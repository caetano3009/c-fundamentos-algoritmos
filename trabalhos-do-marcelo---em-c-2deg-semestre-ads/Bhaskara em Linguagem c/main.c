#include <stdio.h>
#include <math.h> // pra usar pow()

int main() {
    float p, r;   // capital inicial e taxa de juros
    int t;        // número de anos

    printf("Digite p = Capital inicial: ");
    scanf("%f", &p);

    printf("Digite r = taxa de juros anual (ex: 0.05 para 5%%): ");
    scanf("%f", &r);

    printf("Digite t = numero de anos: ");
    scanf("%d", &t);

    for (int i = 1; i <= t; i++) {
        float resultado = p * pow(1 + r, i);
        printf("Ano %d: %.2f\n", i, resultado);
    }

    return 0;
}

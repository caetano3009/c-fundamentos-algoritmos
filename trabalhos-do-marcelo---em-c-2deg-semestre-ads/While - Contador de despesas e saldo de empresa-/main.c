#include <stdio.h>

int main() {
    int mes = 1;
    char continuar = 's';
    double receitas, despesas, saldo = 0;

    while(continuar == 's' || continuar == 'S') {
        printf("Mês %d\n", mes);

        printf("Digite o valor total das receitas do mês: ");
        scanf("%lf", &receitas);

        printf("Digite o valor total das despesas do mês: ");
        scanf("%lf", &despesas);

        saldo += (receitas - despesas);
-
        printf("Saldo acumulado ao final do mês %d: %.2f\n", mes, saldo);

        printf("Deseja registrar o próximo mês? (s/n): ");
        scanf(" %c", &continuar);
        mes++;
        printf("\n");
    }

    printf("Fim do registro mano. Saldo final acumulado até agora é de : R$ %.2f\n", saldo);

    return 0;
}

#include <stdio.h>

int main()
{
    int N1,N2, soma;
    printf("Digite o primeiro numero:");
    scanf("%d",&N1);
    printf("Digite o segundo numero:");
    scanf("%d",&N2);
    
    soma = N1 + N2;
    if(soma<=18)
    {   printf("Menor que 18 seu ceara");  }
    else
    {   printf("Maior que 18 seu bahia");   }
    
    return 0;
}
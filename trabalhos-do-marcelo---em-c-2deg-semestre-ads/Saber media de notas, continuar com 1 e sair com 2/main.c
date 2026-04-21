 
#include <stdio.h>
int main()
{
 float nota1, nota2, media;
 int opcao;
 do{
 printf("Digite a primeira nota: ");
 scanf("%f",&nota1);
 printf("Digite a segunda nota: ");
 scanf("%f",&nota2);
 media = (nota1 + nota2)/2;
 printf("A média das notas é: %.2f \n", media);
 printf("Deseja continuar? (digite 1 para sim ou 2 para não: \n");
 scanf("%d", &opcao);
 if(opcao!=1 && opcao != 2){
     printf("Digite um valor válido.(1=sim,2=não)\n");
     printf("Escolha:");
     scanf("%d",&opcao);
 }
 }while(opcao == 1);
     return 0;
}


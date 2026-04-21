#include <stdio.h>

int main()
{
    int v[5];
    for(int i=1;i<6;i++){
    printf("Digite o elemento %d do vetor: ",i);
    scanf("%d", &v[i]); 
    }
    
    
    printf("SAIDA DE DADOS \n\n");
    for(int i=1;i<6;i++){
    printf("O elemento %d do vetor é %d: \n\n",i,v[i]);
    }
    return 0;
}
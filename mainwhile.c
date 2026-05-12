#include <stdio.h>

int main(){
    int numero,contador = 1;

    printf("Digite o numero:\n");
    scanf("%d",&numero);
    printf("contagem de um ate %d:\n",numero);

    while (contador <= numero)
    {
        printf("%d",contador);
        contador++;
    }
    printf("\n");
    
    return 0;
}
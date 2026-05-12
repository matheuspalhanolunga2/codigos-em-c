#include <stdio.h>


int main(){
    int opcao;
    float n1,n2,resultado;
    printf("Escolha uma opcao:\n");
    printf("1-Soma:\n");
    printf("2-Subtracao:\n");
    printf("3-Multiplicacao:\n");
    printf("4-Divisao:\n");
    printf("Opcao:\n");
    scanf(" %d",&opcao);

    printf("Digite o primeiro numero:\n");
    scanf("%f",&n1);
    printf("Digite o segundo numero:\n");
    scanf("%f",&n2);
    switch (opcao)
    {
    case 1:
        resultado = n1 + n2;
        printf("Resultado: %.2f\n",resultado);
        break;

    case 2:
        resultado = n1 - n2;
        printf("Resultado: %.2f\n",resultado);
        break;

    case 3:
        resultado = n1 * n2;
        printf("Resultado: %.2f\n",resultado);
        break;

    case 4:
        if(n2 != 0)
        {
            resultado = n1 / n2;
            printf("Resultado: %.2f\n",resultado);
        }else
        {
            printf("Erro divisao por zero!\n");
        }
        break;
  
    default:
        printf("Opcao invalida!\n");
        break;
    }
    return 0;
}
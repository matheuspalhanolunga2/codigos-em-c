//01

#include <stdio.h>

int main() {
    int anos, meses, dias, total;

    printf("Digite anos: ");
    scanf("%d", &anos);

    printf("Digite meses: ");
    scanf("%d", &meses);

    printf("Digite dias: ");
    scanf("%d", &dias);

    total = (anos * 365) + (meses * 30) + dias;

    printf("Total de dias vividos: %d\n", total);

    return 0;
}

//02
#include <stdio.h>

int main() {
    float vendas, comissao;

    printf("Digite o total de vendas: ");
    scanf("%f", &vendas);

    comissao = vendas * 0.10;

    printf("Comissao: R$ %.2f\n", comissao);

    return 0;
}

//03
#include <stdio.h>

int main() {
    char tipo;
    float consumo, valor;

    printf("Tipo (R/C/I): ");
    scanf(" %c", &tipo);

    printf("Consumo (kWh): ");
    scanf("%f", &consumo);

    if(tipo == 'R' || tipo == 'r') {
        if(consumo <= 500)
            valor = consumo * 0.50;
        else
            valor = consumo * 0.70;

        printf("Residencial\n");
    }
    else if(tipo == 'C' || tipo == 'c') {
        if(consumo <= 1000)
            valor = consumo * 0.65;
        else
            valor = consumo * 0.90;

        printf("Comercial\n");
    }
    else if(tipo == 'I' || tipo == 'i') {
        if(consumo <= 5000)
            valor = consumo * 0.55;
        else
            valor = consumo * 0.80;

        printf("Industrial\n");
    }
    else {
        printf("Tipo invalido!\n");
        return 0;
    }

    printf("Consumo: %.2f kWh\n", consumo);
    printf("Valor da conta: R$ %.2f\n", valor);

    return 0;
}

//04
#include <stdio.h>

int main() {
    int N, i;
    float a1, r, termo, soma = 0;

    printf("Primeiro termo: ");
    scanf("%f", &a1);

    printf("Razao: ");
    scanf("%f", &r);

    printf("Quantidade de termos: ");
    scanf("%d", &N);

    termo = a1;

    for(i = 1; i <= N; i++) {
        soma += termo;
        termo *= r;
    }

    printf("Soma da PG: %.2f\n", soma);

    return 0;
}

//05
#include <stdio.h>

int main() {
    int N, i;
    int a = 0, b = 0, c = 1, prox;

    printf("Digite N (>=3): ");
    scanf("%d", &N);

    printf("%d %d %d ", a, b, c);

    for(i = 4; i <= N; i++) {
        prox = a + b + c;
        printf("%d ", prox);

        a = b;
        b = c;
        c = prox;
    }

    return 0;
}

//06
#include <stdio.h>
#include <math.h>

int main() {
    int A, i, j, primo, soma = 0;

    printf("Digite um numero: ");
    scanf("%d", &A);

    for(i = 2; i <= A; i++) {
        primo = 1;

        if(i % 2 == 0 && i != 2) {
            primo = 0;
        } else {
            for(j = 3; j <= sqrt(i); j += 2) {
                if(i % j == 0) {
                    primo = 0;
                    break;
                }
            }
        }

        if(primo) {
            soma += i;
        }
    }

    printf("Soma dos primos: %d\n", soma);

    return 0;
}
//01
#include <stdio.h>

int main() {
    int i;

    for(i = 10; i >= 0; i--) {
        printf("%d\n", i);
    }

    printf("Lançamento autorizado!\n");

    return 0;
}

//02
#include <stdio.h>

int main() {
    int num, i;

    printf("Digite um numero: ");
    scanf("%d", &num);

    for(i = 1; i <= 10; i++) {
        printf("%d + %d = %d\n", num, i, num + i);
    }

    return 0;
}

//03
#include <stdio.h>

int main() {
    int N, i, soma = 0;

    printf("Digite um numero: ");
    scanf("%d", &N);

    for(i = 1; i <= N; i++) {
        soma += i;
    }

    printf("Soma = %d\n", soma);

    return 0;
}

//04
#include <stdio.h>

int main() {
    int N, i;
    long long fatorial = 1;

    printf("Digite um numero: ");
    scanf("%d", &N);

    for(i = 1; i <= N; i++) {
        fatorial *= i;
    }

    printf("Fatorial = %lld\n", fatorial);

    return 0;
}

//05
#include <stdio.h>

int main() {
    int N, i;
    int a = 1, b = 1, prox;

    printf("Digite a quantidade de termos: ");
    scanf("%d", &N);

    for(i = 1; i <= N; i++) {
        printf("%d ", a);
        prox = a + b;
        a = b;
        b = prox;
    }

    return 0;
}

//06
#include <stdio.h>

int main() {
    float nota, soma = 0;
    int cont = 0;

    while(1) {
        printf("Digite a nota (99 para parar): ");
        scanf("%f", &nota);

        if(nota == 99) {
            break;
        }

        soma += nota;
        cont++;
    }

    if(cont > 0) {
        printf("Media = %.2f\n", soma / cont);
    } else {
        printf("Nenhuma nota válida.\n");
    }

    return 0;
}

//07
#include <stdio.h>

int main() {
    int i, j;

    for(i = 1; i <= 10; i++) {
        printf("\nTabuada do %d:\n", i);
        for(j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", i, j, i * j);
        }
    }

    return 0;
}

//08
#include <stdio.h>

int main() {
    int i, idade, maior_idade = 0;
    float peso, soma_idade = 0;
    int acima90 = 0;

    for(i = 1; i <= 15; i++) {
        printf("Pessoa %d\n", i);

        printf("Idade: ");
        scanf("%d", &idade);

        printf("Peso: ");
        scanf("%f", &peso);

        soma_idade += idade;

        if(peso > 90) {
            acima90++;
        }

        if(idade > maior_idade) {
            maior_idade = idade;
        }
    }

    printf("Media de idade: %.2f\n", soma_idade / 15);
    printf("Pessoas acima de 90kg: %d\n", acima90);
    printf("Maior idade: %d\n", maior_idade);

    return 0;
}

//09
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numero, palpite, tentativas = 0;

    srand(time(NULL));
    numero = rand() % 100 + 1;

    while(tentativas < 7) {
        printf("Digite seu palpite: ");
        scanf("%d", &palpite);

        tentativas++;

        if(palpite == numero) {
            printf("Acertou!\n");
            break;
        } else if(palpite < numero) {
            printf("Maior!\n");
        } else {
            printf("Menor!\n");
        }
    }

    if(palpite != numero) {
        printf("Fim de jogo! O numero era %d\n", numero);
    }

    return 0;
}
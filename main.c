//Questão 1

#include <stdio.h>

int main() {
    float n1, n2, n3, media;

    printf("Digite 3 notas: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    media = (n1 + n2 + n3) / 3;

    printf("Media = %.2f\n", media);

    return 0;
}

//Questão 2
#include <stdio.h>

int main() {
    float dolar, cotacao, reais;

    printf("Cotacao do dolar: ");
    scanf("%f", &cotacao);

    printf("Valor em dolar: ");
    scanf("%f", &dolar);

    reais = dolar * cotacao;

    printf("Valor em reais = %.2f\n", reais);

    return 0;
}

//Questão 3
#include <stdio.h>

int main() {
    float base, altura, area;

    printf("Digite base e altura: ");
    scanf("%f %f", &base, &altura);

    area = base * altura;

    printf("Area = %.2f\n", area);

    return 0;
}

//Questão 4
#include <stdio.h>

int main() {
    int A, B, temp;

    printf("Digite A e B: ");
    scanf("%d %d", &A, &B);

    temp = A;
    A = B;
    B = temp;

    printf("A = %d | B = %d\n", A, B);

    return 0;
}

//Questão 5

#include <stdio.h>

int main() {
    float valor, desconto, final;

    printf("Valor do produto: ");
    scanf("%f", &valor);

    desconto = valor * 0.15;
    final = valor - desconto;

    printf("Desconto = %.2f\n", desconto);
    printf("Preco final = %.2f\n", final);

    return 0;
}

// Questão 6
#include <stdio.h>

int main() {
    float C, F;

    printf("Temperatura em Celsius: ");
    scanf("%f", &C);

    F = (9 * C + 160) / 5;

    printf("Fahrenheit = %.2f\n", F);

    return 0;
}

#include <stdio.h>

//Questão 7
int main() {
    float distancia, litros, consumo;

    printf("Distancia (km): ");
    scanf("%f", &distancia);

    printf("Combustivel (litros): ");
    scanf("%f", &litros);

    consumo = distancia / litros;

    printf("Consumo medio = %.2f km/l\n", consumo);

    return 0;
}

#include <stdio.h>

//Questão 8
int main() {
    float horas, valorHora, salario;

    printf("Horas trabalhadas: ");
    scanf("%f", &horas);

    printf("Valor por hora: ");
    scanf("%f", &valorHora);

    salario = horas * valorHora;

    printf("Deve receber R$ %.2f\n", salario);

    return 0;
}

//Questão 9
#include <stdio.h>

int main() {
    int num;

    printf("Digite um numero: ");
    scanf("%d", &num);

    printf("Antecessor = %d\n", num - 1);
    printf("Sucessor = %d\n", num + 1);

    return 0;
}
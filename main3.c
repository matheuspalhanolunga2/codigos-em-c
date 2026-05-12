#include <stdio.h>
#include <math.h>
#include <string.h>

int validar_cpf(char cpf[]) {
    int digits[11];
    int i, soma, resto;
    
    
    for (i = 0; i < 11; i++) {
        if (cpf[i] < '0' || cpf[i] > '9') return 0;
        digits[i] = cpf[i] - '0';
    }
    
    
    soma = 0;
    for (i = 0; i < 9; i++)
        soma += digits[i] * (10 - i);
    resto = soma % 11;
    int d1 = (resto < 2) ? 0 : 11 - resto;
    if (d1 != digits[9]) return 0;
    
    
    soma = 0;
    for (i = 0; i < 10; i++)
        soma += digits[i] * (11 - i);
    resto = soma % 11;
    int d2 = (resto < 2) ? 0 : 11 - resto;
    if (d2 != digits[10]) return 0;
    
    return 1;
}


int validar_cnpj(char cnpj[]) {
    int digits[14];
    int i, soma, resto;
    
    for (i = 0; i < 14; i++) {
        if (cnpj[i] < '0' || cnpj[i] > '9') return 0;
        digits[i] = cnpj[i] - '0';
    }
    
    
    int pesos1[] = {5, 4, 3, 2, 9, 8, 7, 6, 5, 4, 3, 2};
    soma = 0;
    for (i = 0; i < 12; i++)
        soma += digits[i] * pesos1[i];
    resto = soma % 11;
    int d1 = (resto < 2) ? 0 : 11 - resto;
    if (d1 != digits[12]) return 0;
    
    int pesos2[] = {6, 5, 4, 3, 2, 9, 8, 7, 6, 5, 4, 3, 2};
    soma = 0;
    for (i = 0; i < 13; i++)
        soma += digits[i] * pesos2[i];
    resto = soma % 11;
    int d2 = (resto < 2) ? 0 : 11 - resto;
    if (d2 != digits[13]) return 0;
    
    return 1;
}

int main() {
    int opcao;
    int tipoPessoa = 0;
    char documento[20];
    double saldo = 0.0;

    do {
        printf("\n====== SISTEMA BANCARIO ======\n");
        printf("1. Pessoa Fisica (informar CPF)\n");
        printf("2. Pessoa Juridica (informar CNPJ)\n");
        printf("0. Encerrar sistema\n");
        printf(">>> Escolha: ");
        scanf("%d", &opcao);
        
        if (opcao == 1) {
    
            int cpf_valido = 0;
            while (!cpf_valido) {
                printf("Digite o CPF (11 digitos, sem pontos/tracos): ");
                scanf("%s", documento);
                if (strlen(documento) == 11 && validar_cpf(documento)) {
                    cpf_valido = 1;
                } else {
                    printf("CPF invalido! Tente novamente.\n");
                }
            }
            tipoPessoa = 1;
            saldo = 0.0;
            
        } else if (opcao == 2) {
            
            int cnpj_valido = 0;
            while (!cnpj_valido) {
                printf("Digite o CNPJ (14 digitos, sem pontos/tracos): ");
                scanf("%s", documento);
                if (strlen(documento) == 14 && validar_cnpj(documento)) {
                    cnpj_valido = 1;
                } else {
                    printf("CNPJ invalido! Tente novamente.\n");
                }
            }
            tipoPessoa = 2;
            saldo = 0.0;
            
        } else if (opcao == 0) {
            printf("Encerrando o sistema. Ate logo!\n");
            break;
        } else {
            printf("Opcao invalida! Tente novamente.\n");
            continue;
        }
        
        
        int subOpcao;
        do {
            printf("\n====== OPERACOES - [%s do cliente] ======\n",
                   tipoPessoa == 1 ? "CPF" : "CNPJ");
            printf("1. Informar deposito\n");
            printf("2. Aplicar com Juros Simples\n");
            printf("3. Aplicar com Juros Compostos\n");
            printf("4. Realizar saque\n");
            printf("5. Imprimir saldo atual\n");
            printf("0. Voltar ao menu principal\n");
            printf(">>> Escolha: ");
            scanf("%d", &subOpcao);
            
            if (subOpcao == 1) {
                
                double deposito;
                do {
                    printf("Informe o valor do deposito (> 0): R$ ");
                    scanf("%lf", &deposito);
                    if (deposito <= 0)
                        printf("Valor invalido! O deposito deve ser maior que zero.\n");
                } while (deposito <= 0);
                
                saldo += deposito;
                printf("Deposito realizado! Novo saldo: R$ %.2f\n", saldo);
                
            } else if (subOpcao == 2) {
                
                if (saldo <= 0) {
                    printf("Saldo insuficiente para aplicacao!\n");
                } else {
                    int N;
                    do {
                        printf("Informe a quantidade de meses (>= 1): ");
                        scanf("%d", &N);
                        if (N < 1)
                            printf("Valor invalido! Deve ser >= 1.\n");
                    } while (N < 1);
                    
                    double taxa = (tipoPessoa == 1) ? 0.8 : 1.5;
                    double montante = saldo;
                    
                    printf("\n--- Previsao Juros Simples ---\n");
                    for (int mes = 1; mes <= N; mes++) {
                        montante += saldo * taxa / 100;
                        printf("Mes %d: R$ %.2f\n", mes, montante);
                    }
                    printf("Total de juros gerados: R$ %.2f\n", montante - saldo);
                }
                
            } else if (subOpcao == 3) {
                
                if (saldo <= 0) {
                    printf("Saldo insuficiente para aplicacao!\n");
                } else {
                    int N;
                    do {
                        printf("Informe a quantidade de meses (>= 1): ");
                        scanf("%d", &N);
                        if (N < 1)
                            printf("Valor invalido! Deve ser >= 1.\n");
                    } while (N < 1);
                    
                    double taxa = (tipoPessoa == 1) ? 1.2 : 2.0;
                    double montante = saldo;
                    
                    printf("\n--- Previsao Juros Compostos ---\n");
                    for (int mes = 1; mes <= N; mes++) {
                        montante *= (1 + taxa / 100);
                        printf("Mes %d: R$ %.2f\n", mes, montante);
                    }
                    printf("Total de juros gerados: R$ %.2f\n", montante - saldo);
                }
                
            } else if (subOpcao == 4) {
                
                double saque;
                do {
                    printf("Informe o valor do saque: R$ ");
                    scanf("%lf", &saque);
                    if (saque <= 0)
                        printf("Valor invalido! O saque deve ser maior que zero.\n");
                    else if (saque > saldo)
                        printf("Saldo insuficiente! Saldo atual: R$ %.2f\n", saldo);
                } while (saque <= 0 || saque > saldo);
                
                saldo -= saque;
                printf("Saque realizado! Saldo atualizado: R$ %.2f\n", saldo);
                
                if (saldo == 0)
                    printf("Atencao: a conta esta zerada.\n");
                
            } else if (subOpcao == 5) {
                
                printf("\n--- Saldo Atual ---\n");
                printf("Tipo: %s\n", tipoPessoa == 1 ? "Pessoa Fisica" : "Pessoa Juridica");
                printf("Saldo: R$ %.2f\n", saldo);
                
            } else if (subOpcao == 0) {
                printf("Voltando ao menu principal...\n");
                tipoPessoa = 0;
                saldo = 0.0;
            } else {
                printf("Opcao invalida!\n");
            }
            
        } while (subOpcao != 0);
        
    } while (opcao != 0);
    
    return 0;
}
    
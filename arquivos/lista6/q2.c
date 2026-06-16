#include <stdio.h>
#include <stdlib.h>


typedef struct cliente{
    char nome[40];
    char cpf[11];
    int conta_corrente;
    int agencia;
    float saldo;
} TCliente;

void consultarClientePorCPF(char *cpfBuscado){
    FILE *fp = fopen("clientes.bin", "rb");

    TCliente c;
    int encontrou = 0;

    while(fread(&c, sizeof(TCliente), 1, fp)){

        if(strncmp( c.cpf, cpfBuscado, 11) == 0){
            encontrou = 1;

            printf("\n--- Cliente Encontrado ---\n");
            // %.*s diz ao printf para imprimir no máximo X caracteres.
            // Ótimo para strings de tamanho fixo em arquivos binários.
            printf("Nome: %.*s\n", 40, c.nome);
            printf("CPF: %.*s\n", 11, c.cpf);
            printf("Agencia: %d\n", c.agencia);
            printf("Conta Corrente: %d\n", c.conta_corrente);
            printf("Saldo: R$ %.2f\n", c.saldo);
            printf("--------------------------\n";
            // Interrompe a leitura do arquivo já que encontramos o que queríamos
            break;
        }

    }

    if (!encontrou) {
            printf("Nenhum cliente cadastrado com o CPF: %s\n", cpfBuscado);
        }
    fclose(fp);
}

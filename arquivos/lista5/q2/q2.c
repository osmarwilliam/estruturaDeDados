#include <stdio.h>
#include <stdlib.h>

typedef struct aluno{
    char nome[100];
    float nota1;
    float nota2;
    float media;
} TA;

void media(char *ArqEnt, char *ArqSaida);

int main(int argc, char **argv){

    if(argc != 3){
        printf("erro: args\n");
        exit(1);    }

    media(argv[1], argv[2]);

    return 0;
}


void media(char *ArqEnt, char *ArqSaida){
    FILE * fp1 = fopen(ArqEnt,"r");
    FILE *fp2 = fopen(ArqSaida, "w");

    if(!fp1 || !fp2){
        if(fp1) fclose(fp1);
        if(fp2) fclose(fp2);
        return;
    }

    TA alunos[100];
    int count = 0;


    while(fscanf(fp1, "%99[^/]/%f/%f", alunos[count].nome, &alunos[count].nota1, &alunos[count].nota2) == 3){
        alunos[count].media = (alunos[count].nota1 + alunos[count].nota2) / 2.0;
        count++;
        int sep = fgetc(fp1);
        if(sep == EOF) break;

        while(sep == '-' || sep == '\n'|| sep == '\r'){
            sep = fgetc(fp1);
        }

        if(sep == EOF) break;

        ungetc(sep, fp1);
    }

    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - i - 1; j++) {
            if (alunos[j].media > alunos[j+1].media) {
                // Troca os alunos de posição se a média do atual for maior que a do próximo
                TA temp = alunos[j];
                alunos[j] = alunos[j+1];
                alunos[j+1] = temp;
                }
        }
    }

    for (int i = 0; i < count; i++) {

        fprintf(fp2, "%s/%.1f", alunos[i].nome, alunos[i].media);
        // Adiciona o hífen '-', exceto após o último aluno
        if (i < count - 1) {
            fprintf(fp2, "-");
        }
    }

    fclose(fp1);
    fclose(fp2);

}

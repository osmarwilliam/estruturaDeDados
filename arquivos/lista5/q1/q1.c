#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void RetRepet(char *ArqEnt, char *ArqSaida);

int main(int argc, char *argv[]){
    if(argc != 3){
        printf("erro: argumentos\n");
        exit(1);
    }

    RetRepet(argv[1], argv[2]);

    return 0;
}

void RetRepet(char *ArqEnt, char *ArqSaida){
    FILE *fp1 = fopen(ArqEnt, "r");
    FILE *fp2 = fopen(ArqSaida, "w");

    char palavraAnt[100];
    char palavraPos[100];

    if(!fp1 || !fp2){
        if(fp1) fclose(fp1);
        if(fp2) fclose(fp2);
        return;
    }

    if(fscanf(fp1, "%99s", palavraAnt) == 1){
        fprintf(fp2, "%s ", palavraAnt);

        while(fscanf(fp1, "%99s", palavraPos) == 1){

            printf("%s %s\n",palavraAnt, palavraPos);

            if(strcmp(palavraAnt, palavraPos) != 0){
                fprintf(fp2, "%s ", palavraPos);
            }

            strcpy(palavraAnt, palavraPos);
        }
    }

    fclose(fp1);
    fclose(fp2);

}

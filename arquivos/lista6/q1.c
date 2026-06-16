#include <stdio.h>
#include <stdlib.h>


void gerarProduto(){
    FILE *fa = fopen("a.bin", "rb");
    FILE *fb = fopen("b.bin", "rb");
    FILE *fc = fopen("c.bin", "wb");


    if (!fa || !fb || !fc) {
        if (fa) fclose(fa);
        if (fb) fclose(fb);
        if (fc) fclose(fc);
        printf("Erro ao abrir os arquivos.\n");
        return;
    }

    char palavraA[10];
    char palavraB[10];

    while(fread(palavraA, sizeof(char), 10, fa) == 10){

        rewind(fb);

        while(fread(palavraB, sizeof(char), 10, fb) == 10){

            fwrite(palavraA, sizeof(char), 10, fc);
            fwrite(palavraB, sizeof(char), 10, fc);

        }
    }

    fclose(fa);
    fclose(fb);
    fclose(fc);

}

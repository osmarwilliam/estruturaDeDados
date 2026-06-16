
void BolhaBin(char *nomeArq){
    FILE *fp = fopen(nomeArq, "rb+");

    if(!fp){
        return;
    }

    long int fim;
    fseek(fp, 0, SEEK_END);
    fim = ftell(fp);

    // para deduzir quanto elem tem nesse arquivo bin
    // coloquei int mas poderia ser outro tipo de dado
    int n = fim / sizeof(int);

    int r1, r2;

    for(int i = 0; i < n -1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            fseek(fp, j* sizeof(int), SEEK_SET);
            fread(&r1, sizeof(int), 1, fp);
            fread(&r2, sizeof(int),1, fp);


            if(r1 > r2){
                fseek(fp, j* sizeof(int), SEEK_SET);
                fwrite(&r2, sizeof(int), 1, fp);
                fwrite(&r1, sizeof(int), 1, fp);
            }
        }
    }

    fclose(fp);
}

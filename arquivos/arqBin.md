<h1>Fechamento
<h2>int fclose(FILE *fp);

Retorno: 0 se tiver certo ou NULL caso tenha acontecido algum erro

<h1>Abertura:
<h2> FILE *fopen(char *nome_arq, char *modo);

Retorno: 0 se estiver tudo certo ou NULL indicando erro

- "rb" : abre um arquivo binário para leitura, o arquivo deve existir
- "wb" : abre um arquivo binário para gravação, se o arquivo não existir será criado, se existir irá apagar tudo que tem nele
- "ab" : abre um arquivo um arquivo binário para gravação. Os dados serão adicionados no fim do arquivo, se ele existir, caso não exista será criado um novo arquivo
- "rb+" : abre um arquivo binário para leitura e gravação. O arquivo deve existir e pode ser modificado
- "wb+" : abre um arquivo binário para leitura e gravação. Se o arquivo existir ele será destruído, se não existir será criado
- "ab+" : abre um arquivo binário para leitura e gravação. Os dados serão adicionados no fim do arquivo se já existir ou será criado um novo arquivo caso não exista
<h1> Leitura de dados
<h2>int fread(void *ptr, int tam_cada_elem, int nelem, FILE *fp);

- ptr : Conteúdo do arquivo é copiado para o ponteiro
- tam_cada_elem : tamamhho em bytes de cada elemento
- nelem : Número de elementos

Retorno: ou nelem se tudo tiver certo, ou < nelem indicando erro

<h1>Escrita de dados
<h2>int fwrite(void *ptr, int tam_cada_elem, int nelem, FILE *FP);

Retorno: ou nelem se estiver tudo certo, ou < nelem, indicando algum erro

<h1> Movendo o ponteiro de um arquivo binário:
<h2>int fseek(FILE *fp, long int offset, int CTE)

- CTE_ORIGEM :
  - SEEK_CUR (= 1): posição atual
  - SEEK_SET (= 0): inicio do arquivo
  - SEEK_END (= 2): fim do arquivo
- Posição final: (offset  + CTE_ORIGEM) BYTES

Retorno: ou = 0,se estiver tudo certo, ou != 0 caso tenha dado algum erro

<h1> Inicializando ponteiro: 
<h2>void rewind(FILE *fp);

* reiniciar o curso de leitura/escrita de volta ao byte zero.
 

<h1>Obtém a posição do ponteiro
<h2>long int ftell(FILE *fp);

Retorno: ou a posição corrente, se estiver tudo certo, ou -1l caso tenha dado algum erro.

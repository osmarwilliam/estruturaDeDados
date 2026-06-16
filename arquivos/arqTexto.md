<h1> Abertura
<h2>FILE * fopen(char *nome, char *modo);

Retorno: 0 se estiver tudo certo, ou NULL, indicando erro.

- "r" : abre o arquivo para leitura, o arquivo deve existir antes de ser aberto
- "w" : abre o arquivo para escrita, se ele não existir, será criado. Se já existir, o conteúdo anterior será destruído.
- "a" : abre um arquivo para gravação. os dados serão adicionados no fim do arquivo ("append"), se ele já existir, ou um novo arquivo será criado caso o arquivo não exista anteriormente
- "r+" : abre um arquivo texto para leitura e gravação. o arquivo deve existir e pode ser modificado
- "w+" : abre um arquivo para leitura e gravação, se o arquivo nao existir será criado, se existir será destruído
- "a+" : abre um arquivo para gravação e leitura, os dados serão adicionados no fim do arquivo se ele já existir, ou um novo arquivo será criado, no caso de o arquivo não existir anteriormente

<h1> Fechamento
<h2> int close (FILE *fp)

Retorno: 0 se estiver tudo certo, ou NULL, indicando um erro

<h1> Leitura de dados

<h2>int fscanf(FILE *fp, char *formato, lista_endereços_variáveis);

Retorno: número de variáveis lidas com sucesso

<h1> Escrita de dados
<h2> int fprintf(FILE *fp, char *formato, variáveis);

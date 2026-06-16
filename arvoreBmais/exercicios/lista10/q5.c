int ni_B_Mais(TARVBM *a) {
    // Caso base: Árvore vazia
    if (!a) return 0;

    // Se for folha, a contagem de nós internos termina por aqui
    if (a->folha) return 0;

    // Conta o nó atual
    int contagem = 1;

    // Percorre recursivamente todos os filhos para somar o resto
    for (int i = 0; i <= a->nchaves; i++) {
        contagem += ni_B_Mais(a->filho[i]);
    }

    return contagem;
}

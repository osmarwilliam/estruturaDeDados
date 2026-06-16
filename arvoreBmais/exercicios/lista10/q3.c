int igual_B_Mais(TARVBM* a1, TARVBM* a2) {
    if (!a1 && !a2) return 1;
    if (!a1 || !a2) return 0;

    if (a1->nchaves != a2->nchaves || a1->folha != a2->folha) return 0;

    for (int i = 0; i < a1->nchaves; i++) {
        if (a1->chave[i] != a2->chave[i]) return 0;
    }

    if (!a1->folha) {
        for (int i = 0; i <= a1->nchaves; i++) {
            if (!igual_B_Mais(a1->filho[i], a2->filho[i])) return 0;
        }
    }

    return 1;
}

#include <stdio.h>

int main() {
    FILE *arquivo;
    char produto[50];
    int quantidade;
    float preco, total;

    arquivo = fopen("vendas.csv", "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo!\n");
        return 1;
    }

    fscanf(arquivo, "%*[^\n]\n");

    printf("RELATORIO DE VENDAS\n\n");
    printf("Produto\t\tQtd\tPreco\tTotal\n");

    while (fscanf(arquivo, "%49[^,],%d,%f\n",
                  produto, &quantidade, &preco) == 3) {

        total = quantidade * preco;

        printf("%-12s\t%d\t%.2f\t%.2f\n",
               produto, quantidade, preco, total);
    }

    fclose(arquivo);

    return 0;
}
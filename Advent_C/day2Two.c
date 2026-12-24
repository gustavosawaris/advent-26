#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *arq = fopen("puzzle2", "r");
    if (arq == NULL) {
        printf("Errooo arquivo");
        return 1;
    }
    int total=0, qtd[6] = {0};
    char c;

    while ((c = fgetc(arq)) != EOF) {
        if (c == 'r') { qtd[0]++; total++; }
        else if (c == 'o') { qtd[1]++; total++; }
        else if (c == 'y') { qtd[2]++; total++; }
        else if (c == 'g') { qtd[3]++; total++; }
        else if (c == 'b') { qtd[4]++; total++; }
        else if (c == 'v') { qtd[5]++; total++; }

    }
    fclose(arq);

    int pos = 0, dist = 0;

    while (total>0) {
        for (int passo = 6; passo >= 1; passo--) {
            int prox = (pos + passo) % 6;
            if (qtd[prox] > 0) {
                qtd[prox]--;
                pos = prox;
                dist += passo;
                total--;
                break;
            }
        }
    }

    printf("%d", dist);
    return 0;
}
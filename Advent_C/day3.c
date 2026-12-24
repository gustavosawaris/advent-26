#include <stdio.h>

#define linhas 147
#define colunas 256

int main(void) {

    int matriz[linhas][colunas];
    int ch;

    FILE *arq = fopen("puzzle3", "r");
    if (!arq) {
        printf("Errooo aquivo");
        return 1;
    }

    for(int i = 0; i < linhas; i++){
        for(int j=0;j<colunas;j++){
            ch = fgetc(arq);
            if(ch=='\n'){
                break;
            }    
            matriz[i][j] = ch;
        }
    }


    fclose(arq);

/* PARTE 1
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            if (matriz[i][j] == '\n' || matriz[i][j] == EOF) {
                break;
            }
            printf("%c", matriz[i][j]);
        }
        printf("\n");
    }
    */
   /*
    int cont=0;
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            if (matriz[i][j] != '#') continue;

            for (int d = 1; i + d < linhas && j + d < colunas; d++) {
                if (matriz[i][j + d] == '#' &&
                    matriz[i + d][j] == '#' &&
                    matriz[i + d][j + d] == '#') {
                    cont++;
                }
            }
        }
    }


    */


int cont = 0;
    for (int i = 0; i < linhas; i++) {
        for (int j = 0; j < colunas; j++) {
            if (matriz[i][j] != '#') continue;

            for (int ni = i; ni < linhas; ni++) {
                for (int nj = j + 1; nj < colunas; nj++) {
                    if (matriz[ni][nj] != '#') continue;

                    int dr = ni - i;
                    int dc = nj - j;

                    int i3 = ni + dc;
                    int j3 = nj - dr;

                    int i4 = i + dc;
                    int j4 = j - dr;

                    if (i3 >= 0 && i3 < linhas && j3 >= 0 && j3 < colunas &&
                        i4 >= 0 && i4 < linhas && j4 >= 0 && j4 < colunas) {
                        if (matriz[i3][j3] == '#' && matriz[i4][j4] == '#') {
                            cont++;
                        }
                    }
                }
            }
        }
    }
    printf("%d", cont);

    return 0;
}
 
#include <stdio.h>
#include <string.h>

int main(void) {
    FILE *arq = fopen("puzzle2", "r");
    if (arq == NULL) {
        printf("Errooo arquivo");
        return 1;
    }

    const char *cores = "roygbv";
    int pos = 0;
    int dist = 0;
    int c;

    while ((c = fgetc(arq)) != EOF) {
        if (!strchr(cores, c)) {
            continue;
        }
        do {
            pos = (pos + 1) % 6;
            dist++;
        } while (cores[pos] != c);
    }

    fclose(arq);
    printf("%d", dist);
    return 0;
}
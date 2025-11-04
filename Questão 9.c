#include <stdio.h>
#define TAM 3

int main() {
    int m[TAM][TAM];
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            scanf("%d", &m[i][j]);
    for (int i = 0; i < TAM; i++)
        printf("%d ", m[i][i]);
    printf("\n");
    return 0;
}
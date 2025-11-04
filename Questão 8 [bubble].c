#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 100

int main() {
    int v[TAM], i, j, aux, a, b;
    srand(time(NULL));
    scanf("%d %d", &a, &b);
    for (i = 0; i < TAM; i++) v[i] = a + rand() % (b - a + 1);
    for (i = 0; i < TAM - 1; i++)
        for (j = 0; j < TAM - i - 1; j++)
            if (v[j] > v[j + 1]) {
                aux = v[j];
                v[j] = v[j + 1];
                v[j + 1] = aux;
            }
    for (i = 0; i < TAM; i++) printf("%d ", v[i]);
    printf("\n");
    return 0;
}
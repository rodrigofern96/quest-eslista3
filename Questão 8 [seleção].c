#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM 100

int main() {
    int v[TAM], i, j, min, aux, a, b;
    srand(time(NULL));
    scanf("%d %d", &a, &b);
    for (i = 0; i < TAM; i++) v[i] = a + rand() % (b - a + 1);
    for (i = 0; i < TAM - 1; i++) {
        min = i;
        for (j = i + 1; j < TAM; j++)
            if (v[j] < v[min]) min = j;
        aux = v[i];
        v[i] = v[min];
        v[min] = aux;
    }
    for (i = 0; i < TAM; i++) printf("%d ", v[i]);
    printf("\n");
    return 0;
}
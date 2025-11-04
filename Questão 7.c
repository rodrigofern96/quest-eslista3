#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#define TAM 3

int main() {
    int v[TAM];
    float mediaA, mediaG;
    srand(time(NULL));
    for (int i = 0; i < TAM; i++) {
        v[i] = rand() % 20;
        printf("%d ", v[i]);
    }
    printf("\n");
    mediaA = (v[0] + v[1] + v[2]) / 3.0;
    mediaG = cbrt(v[0] * v[1] * v[2]);
    printf("Media aritmetica: %.2f\n", mediaA);
    printf("Media geometrica: %.2f\n", mediaG);
    return 0;
}
#include <stdio.h>
#define TAM 15

int main() {
    float v[TAM], menor, maior, soma;
    for (int i = 0; i < TAM; i++) scanf("%f", &v[i]);
    menor = maior = v[0];
    for (int i = 1; i < TAM; i++) {
        if (v[i] < menor) menor = v[i];
        if (v[i] > maior) maior = v[i];
    }
    soma = menor + maior;
    printf("Soma = %.2f\n", soma);
    return 0;
}
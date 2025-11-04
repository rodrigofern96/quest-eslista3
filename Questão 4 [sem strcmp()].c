#include <stdio.h>
#define TAM 100

int main() {
    char s1[TAM], s2[TAM];
    int i = 0, iguais = 1;
    fgets(s1, TAM, stdin);
    fgets(s2, TAM, stdin);
    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            iguais = 0;
            break;
        }
        i++;
    }
    if (iguais) printf("Iguais\n");
    else printf("Diferentes\n");
    return 0;
}
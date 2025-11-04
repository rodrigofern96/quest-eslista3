#include <stdio.h>
#include <string.h>
#define TAM 100

int main() {
    char s1[TAM], s2[TAM];
    fgets(s1, TAM, stdin);
    fgets(s2, TAM, stdin);
    if (strcmp(s1, s2) == 0) printf("Iguais\n");
    else printf("Diferentes\n");
    return 0;
}

#include <stdio.h>
#define TAM 100

int main() {
    char s[TAM], c;
    int i, encontrado = 0;
    fgets(s, TAM, stdin);
    scanf("%c", &c);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] == c) {
            encontrado = 1;
            break;
        }
    if (encontrado) printf("Contem o caractere\n");
    else printf("Nao contem o caractere\n");
    return 0;
}
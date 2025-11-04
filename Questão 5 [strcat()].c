#include <stdio.h>
#include <string.h>
#define TAM 200

int main() {
    char s1[TAM], s2[TAM];
    fgets(s1, TAM, stdin);
    fgets(s2, TAM, stdin);
    s1[strcspn(s1, "\n")] = '\0';
    s2[strcspn(s2, "\n")] = '\0';
    strcat(s1, s2);
    printf("Concatenada: %s\n", s1);
    return 0;
}
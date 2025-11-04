#include <stdio.h>
#define TAM 200

int main() {
    char s1[TAM], s2[TAM];
    int i = 0, j = 0;
    fgets(s1, TAM, stdin);
    fgets(s2, TAM, stdin);
    while (s1[i] != '\0' && s1[i] != '\n') i++;
    while (s2[j] != '\0' && s2[j] != '\n') {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';
    printf("Concatenada: %s\n", s1);
    return 0;
}
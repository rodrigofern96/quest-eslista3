#include <stdio.h>
#define TAM 100

int main() {
    char s[TAM];
    int i = 0;
    fgets(s, TAM, stdin);
    while (s[i] != '\0' && s[i] != '\n') i++;
    for (i = i - 1; i >= 0; i--) printf("%c", s[i]);
    printf("\n");
    return 0;
}
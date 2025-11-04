#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define LIN 4
#define COL 4

int main() {
    int m[LIN][COL], x, cont = 0;
    srand(time(NULL));
    for (int i = 0; i < LIN; i++)
        for (int j = 0; j < COL; j++)
            m[i][j] = rand() % 10;
    scanf("%d", &x);
    for (int i = 0; i < LIN; i++)
        for (int j = 0; j < COL; j++)
            if (m[i][j] == x) cont++;
    printf("O valor %d aparece %d vezes\n", x, cont);
    return 0;
}
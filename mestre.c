#include <stdio.h>

int main() {
    int i, j;
    int tabuleiro[10][10];

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    int tamanhoNavio = 3;
    int linhaH = 1, colunaH = 2;
    for (i = 0; i < tamanhoNavio; i++) {
        tabuleiro[linhaH][colunaH + i] = 3;
    }

    int linhaV = 5, colunaV = 7;
    for (i = 0; i < tamanhoNavio; i++) {
        tabuleiro[linhaV + i][colunaV] = 3;
    }

    int linhaD1 = 3, colunaD1 = 3;
    for (i = 0; i < tamanhoNavio; i++) {
        tabuleiro[linhaD1 + i][colunaD1 + i] = 3;
    }

    int linhaD2 = 6, colunaD2 = 2;
    for (i = 0; i < tamanhoNavio; i++) {
        tabuleiro[linhaD2 + i][colunaD2 - i] = 3;
    }

    int habilidadeCone[5][5];
    int habilidadeCruz[5][5];
    int habilidadeOctaedro[5][5];

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (i >= j - 2 && i >= 2 - j && i <= 4) habilidadeCone[i][j] = 1;
            else habilidadeCone[i][j] = 0;
        }
    }

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (i == 2 || j == 2) habilidadeCruz[i][j] = 1;
            else habilidadeCruz[i][j] = 0;
        }
    }

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (abs(i - 2) + abs(j - 2) <= 2) habilidadeOctaedro[i][j] = 1;
            else habilidadeOctaedro[i][j] = 0;
        }
    }

    int origemConeL = 2, origemConeC = 2;
    int origemCruzL = 7, origemCruzC = 4;
    int origemOctL = 5, origemOctC = 1;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (habilidadeCone[i][j] == 1) {
                int l = origemConeL + i - 2;
                int c = origemConeC + j - 2;
                if (l >= 0 && l < 10 && c >= 0 && c < 10 && tabuleiro[l][c] == 0) tabuleiro[l][c] = 5;
            }
        }
    }

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (habilidadeCruz[i][j] == 1) {
                int l = origemCruzL + i - 2;
                int c = origemCruzC + j - 2;
                if (l >= 0 && l < 10 && c >= 0 && c < 10 && tabuleiro[l][c] == 0) tabuleiro[l][c] = 5;
            }
        }
    }

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (habilidadeOctaedro[i][j] == 1) {
                int l = origemOctL + i - 2;
                int c = origemOctC + j - 2;
                if (l >= 0 && l < 10 && c >= 0 && c < 10 && tabuleiro[l][c] == 0) tabuleiro[l][c] = 5;
            }
        }
    }

    printf("=== Tabuleiro Batalha Naval com Habilidades ===\n\n");
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            if (tabuleiro[i][j] == 0) printf("~ ");
            else if (tabuleiro[i][j] == 3) printf("N ");
            else if (tabuleiro[i][j] == 5) printf("* ");
        }
        printf("\n");
    }

    return 0;
}

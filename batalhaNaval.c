#include <stdio.h>

    //definindo o tamanho das linhas, coluna e cabeçalho do tabuleiro
    #define TT 10
    #define LL 10
    #define CC 10
    
int main(){

    //declarando as variaveis
    int tabuleiro [LL][CC];
    int valor = 0;
    char colunas [] = "ABCDEFGHIJ";
    int i, j;

    printf(" ** TABULEIRO BATALHA NAVAL ** \n"); // preenchendo o tabuleiro com 0 (água)

    for ( i = 0; i < LL; i++){
        for (j = 0; j < CC; j++){
            tabuleiro[i][j] = valor;
        }
    }
    
        // Os navios ocuparão 3 espaços cada e o valor '3' os representará.

    // Navio 1 (Horizontal)
    // Colocado na linha 5, começando da coluna B (índices: linha 4, coluna 1)
    tabuleiro[4][1] = 3;
    tabuleiro[4][2] = 3;
    tabuleiro[4][3] = 3;

    // Navio 2 (Vertical)
    // Colocado na coluna H, começando da linha 7 (índices: coluna 7, linha 6)
    tabuleiro[6][7] = 3;
    tabuleiro[7][7] = 3;
    tabuleiro[8][7] = 3;

    // Navio 3 (diagonal)
    // Colocado na linha 5, começando da coluna B (índices: linha 4, coluna 1)
    tabuleiro[0][0] = 3;
    tabuleiro[1][1] = 3;
    tabuleiro[2][2] = 3;

    // Navio 4 (segunda diagonal)
    // Colocado na coluna H, começando da linha 7 (índices: coluna 7, linha 6)
    tabuleiro[2][7] = 3;
    tabuleiro[3][6] = 3;
    tabuleiro[4][5] = 3;


    //pulando linha e imprimindo as colunas do tabuleiro
    printf(" ");
    for (j = 0; j < TT; j++){
        printf("%c ", colunas[j]);
    }
    printf(" ");
    printf("\n");
    
    //preenchendo todo o tabuleiro com 0 em todas as linhas e colunas
    for (i = 0; i < LL; i++){
        for (j = 0; j < CC; j++){

            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}

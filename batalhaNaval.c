#include <stdio.h>

#define TAM 10     // Tamanho fixo do tabuleiro (10x10)
#define TAM_NAVIO 3 // Tamanho fixo dos navios (3 posições)
#define AGUA 0     // Valor para representar água
#define NAVIO 3    // Valor para representar uma parte do navio

int main() {

    // 1. Declaração e inicialização do tabuleiro

    int tabuleiro[TAM][TAM];

    // Inicializa todas as posições do tabuleiro com 0 (água)
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            tabuleiro[i][j] = AGUA;
        }
    }


    // 2. Criação dos vetores dos navios

    int navio_horizontal[TAM_NAVIO] = { NAVIO, NAVIO, NAVIO }; // Navio de 3 posições
    int navio_vertical[TAM_NAVIO]   = { NAVIO, NAVIO, NAVIO }; // Navio de 3 posições


    // 3. Definição das coordenadas iniciais

    // Coordenadas fixas dentro do tabuleiro (podem ser alteradas)
    int linha_horizontal = 2; // linha onde o navio horizontal começará
    int coluna_horizontal = 4; // coluna inicial

    int linha_vertical = 5; // linha inicial do navio vertical
    int coluna_vertical = 7; // coluna onde o navio vertical será posicionado


    // 4. Validação simples de limites

    // Verifica se o navio horizontal cabe na linha escolhida
    if (coluna_horizontal + TAM_NAVIO > TAM) {
        printf("Erro: o navio horizontal nao cabe no tabuleiro!\n");
        return 1;
    }

    // Verifica se o navio vertical cabe na coluna escolhida
    if (linha_vertical + TAM_NAVIO > TAM) {
        printf("Erro: o navio vertical nao cabe no tabuleiro!\n");
        return 1;
    }


    // 5. Posicionamento do navio horizontal

    for (int i = 0; i < TAM_NAVIO; i++) {
        // Verifica se já existe navio na posição
        if (tabuleiro[linha_horizontal][coluna_horizontal + i] == NAVIO) {
            printf("Erro: sobreposicao detectada no navio horizontal!\n");
            return 1;
        }
        tabuleiro[linha_horizontal][coluna_horizontal + i] = navio_horizontal[i];
    }


    // 6. Posicionamento do navio vertical

    for (int i = 0; i < TAM_NAVIO; i++) {
        // Verifica se já existe navio na posição
        if (tabuleiro[linha_vertical + i][coluna_vertical] == NAVIO) {
            printf("Erro: sobreposicao detectada no navio vertical!\n");
            return 1;
        }
        tabuleiro[linha_vertical + i][coluna_vertical] = navio_vertical[i];
    }


    // 7. Exibição do tabuleiro

    printf("\n=== TABULEIRO DE BATALHA NAVAL ===\n\n");

    // Cabeçalho de colunas
    printf("   ");
    for (int c = 0; c < TAM; c++) {
        printf("%2d ", c);
    }
    printf("\n");

    for (int i = 0; i < TAM; i++) {
        printf("%2d ", i); // Número da linha
        for (int j = 0; j < TAM; j++) {
            printf("%2d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    printf("\nLegenda: 0 = Agua | 3 = Navio\n");

    return 0;
}
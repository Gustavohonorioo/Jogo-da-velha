#include<stdio.h>
int main(){
    int posicao[3][3]={
        {9,9,9},
        {9,9,9},
        {9,9,9}
    }; //matriz do jogo
    int linha= 0; //coordenadas da linha
    int coluna= 0; //coordenadas coluna
    int player; //seleção de player
    int marcacao;
    int condicao_de_vitoria; //condicao para encerrar o jogo
    int posicao_preenchida[3][3]={ //impedir marcação no mesmo local
        {0,0,0},
        {0,0,0},
        {0,0,0}
    };
    while (posicao_preenchida[linha][coluna]==0)
    {
        printf("selecione a posicao da matriz aonde deseja jogar, escolhendo um "
             "número de 0 a 2 para a linha e logo depois um numero de 0 a 2 para coluna\n");
        scanf("%d %d", &linha, &coluna);
        printf("selecione;\n 1 - player X\n 2 - player Y\n");
        scanf("%d", &player);
        if (player==1)
        {
            marcacao=4;
            posicao[linha][coluna]=marcacao;
        }
        else
            marcacao=5;
            posicao[linha][coluna]=marcacao;
            printf("%d %d %d\n%d %d %d\n%d %d %d\n", posicao[0][0], posicao[0][1], posicao[0][2],
            posicao[1][0], posicao[1][1], posicao[1][2], posicao[2][0], posicao[2][1], posicao[2][2]);
    }
}


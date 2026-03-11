#include <stdio.h>
#include <stdlib.h>

/*
Variáveis globais do jogo
jog -> vetor que representa o tabuleiro do jogo da velha
sim -> símbolo do jogador atual (X ou O)
p -> posição escolhida pelo jogador
jogada -> contador de jogadas realizadas
*/

char jog[10], sim='X';
int p, jogada=0;

/*
Função simbolo()

Responsável por alternar o símbolo do jogador.
Se for X muda para O
Se for O muda para X

Retorna o símbolo que será colocado no tabuleiro.
*/

char simbolo(){
    if (sim=='X'){
        sim='O';
    }else{
        sim='X';
    }
    return sim;
}

/*
Função inicializar()

Inicializa o tabuleiro com os números de 1 a 9.
Esses números representam as posições que o jogador pode escolher.
*/

void inicializar(){
    jog[1]='1';
    jog[2]='2';
    jog[3]='3';
    jog[4]='4';
    jog[5]='5';
    jog[6]='6';
    jog[7]='7';
    jog[8]='8';
    jog[9]='9';
}

/*
Função tela()

Responsável por desenhar o tabuleiro do jogo da velha
no terminal para que o usuário visualize as jogadas.
*/

void tela(){
    printf(" %c | %c | %c  \n",jog[1],jog[2],jog[3]);
    printf("-----------\n");
    printf(" %c | %c | %c  \n",jog[4],jog[5],jog[6]);
    printf("-----------\n");
    printf(" %c | %c | %c  \n\n",jog[7],jog[8],jog[9]);
}

/*
Função verificarJogada()

Objetivo:
Verificar se a posição escolhida pelo jogador ainda está disponível.

Funcionamento:
- Se a posição já contém X ou O, significa que já foi utilizada
- A jogada é rejeitada
- O jogador precisa escolher outra posição

Retorno:
1 -> jogada válida
0 -> jogada inválida
*/

int verificarJogada(int pos){
    
    if(pos < 1 || pos > 9){
        printf("Posição inválida!\n");
        return 0;
    }

    if(jog[pos]=='X' || jog[pos]=='O'){
        printf("Essa posição já está ocupada! Escolha outra.\n");
        return 0;
    }

    return 1;
}

/*
Função triunfo()

Objetivo:
Verificar se algum jogador venceu o jogo.

O método verifica todas as combinações possíveis:

Linhas
1-2-3
4-5-6
7-8-9

Colunas
1-4-7
2-5-8
3-6-9

Diagonais
1-5-9
3-5-7

Retorno:
1 -> houve vitória
0 -> ninguém venceu ainda
*/

int triunfo(){

    if(jog[1]==jog[2] && jog[2]==jog[3]) return 1;
    if(jog[4]==jog[5] && jog[5]==jog[6]) return 1;
    if(jog[7]==jog[8] && jog[8]==jog[9]) return 1;

    if(jog[1]==jog[4] && jog[4]==jog[7]) return 1;
    if(jog[2]==jog[5] && jog[5]==jog[8]) return 1;
    if(jog[3]==jog[6] && jog[6]==jog[9]) return 1;

    if(jog[1]==jog[5] && jog[5]==jog[9]) return 1;
    if(jog[3]==jog[5] && jog[5]==jog[7]) return 1;

    return 0;
}

/*
Função principal do programa

Fluxo do jogo:

1. Inicializa o tabuleiro
2. Mostra o tabuleiro
3. Jogador escolhe posição
4. Verifica se a jogada é válida
5. Insere símbolo no tabuleiro
6. A partir da 5ª jogada verifica vitória
7. Se alguém vencer, o jogo termina
*/

int main()
{
    inicializar();

    do{

        system("clear"); // limpa a tela
        tela(); // mostra o tabuleiro

        printf("Escolha a jogada: ");
        scanf("%d",&p);

        // valida a jogada
        if(!verificarJogada(p)){
            system("pause"); 
            continue;
        }

        // registra a jogada
        jog[p]=simbolo();
        jogada++;

        system("clear");
        tela();

        // a vitória só é possível a partir da 5ª jogada
        if(jogada >=5){
            if(triunfo()){
                printf("Parabéns! O jogador %c venceu a partida!\n",sim);
                return 0;
            }
        }

    }while(jogada<9);

    printf("Empate! Ninguém venceu.\n");

    return 0;
}
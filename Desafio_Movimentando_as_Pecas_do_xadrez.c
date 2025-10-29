#include <stdio.h>
/*
----------------------------------------------------------------------------
Desafio: nível novato

Movimentando as Peças do xadrez
Este desafio foca na movimentação das peças de xadrez usando estruturas de repetição em C. 
Você aplicará o que aprendeu sobre for, while e do-while para simular movimentos no tabuleiro.
O que você vai fazer
Você deverá criar um único programa em C que simule o movimento de três peças: Torre, Bispo e Rainha. 
Para cada peça, utilize uma estrutura de repetição diferente (for, while ou do-while) para simular seu movimento. 
O programa deverá imprimir no console a direção do movimento a cada casa percorrida pela peça.

Torre: Move-se em linha reta horizontalmente ou verticalmente. Seu programa deverá simular o movimento da Torre cinco casas para a direita.

Bispo: Move-se na diagonal. Seu programa deverá simular o movimento do Bispo cinco casas na diagonal para cima e à direita. Para representar a diagonal, você imprimirá a combinação de duas direções a cada casa (ex: "Cima, Direita").

Rainha: Move-se em todas as direções. Seu programa deverá simular o movimento da Rainha oito casas para a esquerda.

Requisitos funcionais
Entrada de Dados: Os valores para o número de casas a serem movidas serão definidos diretamente no código através de variáveis ou constantes.
Lógica de Movimentação: Cada programa deverá implementar a lógica de movimento específica de cada peça (Torre, Bispo, Rainha).
Saída de Dados: O programa deverá imprimir no console a direção do movimento a cada casa percorrida pela peça. Para movimentos na diagonal (Bispo), imprimir a combinação de duas direções. Utilize o comando printf para exibir as informações. As saídas devem seguir o padrão: printf("Cima\n");, printf("Baixo\n");, printf("Esquerda\n");, printf("Direita\n");, printf("Cima Esquerda\n"); printf("Direita\n");

Requisitos não funcionais
Performance: O código deve ser eficiente e executar sem atrasos perceptíveis.
Documentação: O código deve ser bem documentado com comentários explicando a lógica de cada parte.
Legibilidade: O código deve ser claro, organizado e fácil de entender, com nomes de variáveis descritivos e indentação adequada. Utilize apenas variáveis do tipo inteiro e string.

Simplificações para o nível básico
Não é necessário validar a entrada do usuário.
Não é necessário implementar a lógica completa do jogo de xadrez, apenas a simulação do movimento de cada peça individualmente.
Utilize apenas as estruturas de repetição for, while e do-while, uma para cada peça do jogo.

----------------------------------------------------------------------------
Desafio: nível aventureiro

Movimentando o Cavalo
Neste desafio, você dará continuidade ao programa do nível básico, adicionando a lógica para movimentar o Cavalo no tabuleiro de xadrez. 
A principal diferença é que o Cavalo se move em "L", o que exigirá o uso de loops aninhados (um loop dentro do outro) para simular esse movimento.
O que você vai fazer
Você deverá implementar, no mesmo programa em C do desafio anterior, a lógica para o movimento do Cavalo. 
O Cavalo se move duas casas em uma direção (horizontal ou vertical) e depois uma casa perpendicularmente, formando um "L". Para este desafio, o Cavalo deverá se mover duas casas para baixo e uma casa para a esquerda. 
Você precisará usar pelo menos dois loops aninhados, sendo um deles obrigatoriamente um loop for. O outro loop pode ser while ou do-while, à sua escolha. Assim como nas outras peças, você imprimirá a direção do movimento a cada casa percorrida.

Requisitos funcionais
Entrada de Dados: Os valores para o número de casas a serem movidas (duas para baixo, uma para a esquerda) devem ser definidos no código como variáveis ou constantes.
Lógica de Movimentação: O programa deverá implementar a lógica específica do movimento em "L" do Cavalo usando loops aninhados (um loop for e um loop while ou do-while).
Saída de Dados: O programa deverá imprimir no console a direção de cada etapa do movimento do Cavalo ("Baixo", "Baixo", "Esquerda"), utilizando o comando printf. Para as outras peças as saídas devem seguir o padrão: printf("Cima\n");, printf("Baixo\n");, printf("Esquerda\n");, printf("Direita\n");. Separe o movimento do Cavalo dos movimentos anteriores com uma linha em branco.
----------------------------------------------------------------------------

----------------------------------------------------------------------------
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------
*/
/*
// Desafio: nível novato + nível aventureiro
int main() {

    //----------------------------------------------------------------------------
    //  TORRE
    //----------------------------------------------------------------------------
    // Movimento: 5 casas para a direita
    int movimentoTorre = 5;
    printf("Movimento da TORRE:\n");
    for (int i = 1; i <= movimentoTorre; i++) {
        printf("Direita\n");
    }

    printf("\n");


    //----------------------------------------------------------------------------
    //  BISPO
    //----------------------------------------------------------------------------
    // Movimento: 5 casas na diagonal para cima e à direita
    int movimentoBispo = 5;
    int cima = 1;
    int direita=1;
    printf("Movimento do BISPO:\n");
    
    while (cima <= movimentoBispo) {
        printf("Cima, Direita\n");
        
    while (direita <= movimentoBispo) {
        printf("Cima, Direita\n");
        cima++;
        direita++;
    }
}

    printf("\n");


    //----------------------------------------------------------------------------
    //  RAINHA
    //----------------------------------------------------------------------------
    // Movimento: 8 casas para a esquerda
    int movimentoRainha = 8;
    int Esquerda = 1;
    printf("Movimento da RAINHA:\n");
    do {
        printf("Esquerda\n");
        Esquerda++;
    } while (Esquerda <= movimentoRainha);


    
    //----------------------------------------------------------------------------
    // CAVALO
    //----------------------------------------------------------------------------
    // Movimento: duas casas para baixo e uma para a esquerda
    // Deve usar loops aninhados: um for e um while/do-while
    const int casas_Baixo = 2;
    const int casa_Esquerda = 1;
    int F = 1;

    printf("Movimento do CAVALO:\n");

    // Loop externo: movimento vertical (for)
    for (int i = 1; i <= casas_Baixo; i++) {
        printf("Baixo\n");
    }

    // Loop interno (while): movimento horizontal
    while (F <= casa_Esquerda) {
        printf("Esquerda\n");
        F++;
    }


    return 0;
}
*/
//----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------

//Desafio: Nível Mestre
//--------------------------------------------------------------------------
// TORRE - 5 casas para direita
void Torre(int casas) {
    if (casas == 0)
        return;
    printf("Direita\n");
    Torre(casas - 1);  
    // chamada recursiva
}
//--------------------------------------------------------------------------
// BISPO – cima e para direita
void moverBispo(int casas) {
    if (casas == 0)
        return;
//For
    for (int Cima = 1; Cima <= 1; Cima++) {
        for (int Direita = 1; Direita <= 1; Direita++) {
            printf("Cima, Direita\n");
        }
    }
    moverBispo(casas - 1); 
    }
//--------------------------------------------------------------------------
// RAINHA – 8 casas para a esquerda)
void moverRainha(int casas) {
    if (casas == 0)
        return;
    printf("Esquerda\n");
    moverRainha(casas - 1); 
}
//--------------------------------------------------------------------------
// CAVALO - duas casas para cima e uma para a direita
void moverCavalo() {
    int cima = 2;
    int direita = 1;
    // loop onde C ja comeca 1 e D começa 0 
    // c cima e D direita lol 
    // segunda parte faz comparação onde D nao pode ser maior que direta que é 1 
    for (int C = 1, D = 0; C <= cima || D < direita; C++, D++) {
        if (C <= cima) {
            printf("Cima\n");
        } else if (D < direita) {
            printf("Direita\n");
        }

        // && faço aqui uma comparação e as duas for verdadeira então para loop
        if (C > cima && D >= direita) {
            break; 
        }
        // && faço aqui uma comparação e as duas for verdadeira então para continua
        if (C == 2 && D == 0) {
            continue; 
           
        }
    }
    printf("Direita\n");
    //--------------------------------------------------------------------------
}

//--------------------------------------------------------------------------
int main() {
    // TORRE
    printf("Movimento da TORRE:\n");
    Torre(5); // chamando Torrre!!! 
    printf("\n");

    // BISPO
    printf("Movimento do BISPO:\n");
    moverBispo(5); // chamando Bispooo!!!
    printf("\n");

    // RAINHA
    printf("Movimento da RAINHA:\n");
    moverRainha(8); // chamando Rainhaaa!!!
    printf("\n");

    // CAVALO
    printf("Movimento do Cavalo:\n");
    moverCavalo(); // chamando Cavalooo!!!
    printf("Fim!\n");
//--------------------------------------------------------------------------
    return 0;
}

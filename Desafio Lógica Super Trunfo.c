#include <stdio.h>

#include <string.h>

//Uma struct em C é uma estrutura de dados que permite agrupar variáveis de tipos diferentes sob um único nome
struct Cartas {

    // coloquei sem acento, para não erro
    //string
    char nome[50];
    char codigo[5];
    char cidade[50];
    //numerico
    int populacao;
    float area;
    float pib;
    int pontos_turisticos; 
    float densidade;
    float pib_per_capita;
};
    char primeiro[20];
    char Segundo[20];

int main() {
    //primeiro vou atribui as variaveis cartas para cartaUm e cartaDois, assim fica mais facil e limpo codigo. 
    
    struct Cartas CartaUm, CartaDois;

    int ComparacaoUm, ComparacaoDois;

    //-----------------------------------------------------------------------------------------------------------------------------------------------------------
    //comeco do cadastro!
    printf(" Cadastro da Primeira Carta! vamos que vamos!\n");
    
    
    printf("Nome do pais: ");
    //fgets é uma função de linguagem C que lê uma linha de um arquivo ou da entrada padrão (stdin), armazenando o resultado em uma string. Ela lê até que um caractere de nova linha (\n), o fim do arquivo ou o limite de caracteres especificado seja alcançado
    //stdin (Standard Input) é um fluxo de dados padrão do qual um programa lê suas informações de entrada, que por padrão é o teclado
    fgets(CartaUm.nome, 50, stdin);
    
    
    printf("Codigo: ");
    fgets(CartaUm.codigo, 5, stdin);
    
   
    printf("Cidade: ");
    fgets(CartaUm.cidade, 50, stdin);
    
    printf("Populacao: ");
    scanf("%d", &CartaUm.populacao);
    
    printf("Area: ");
    scanf("%f", &CartaUm.area);
    
    printf("PIB (em bilhoes): ");
    scanf("%f", &CartaUm.pib);
    
    printf("Pontos turisticos: ");
    scanf("%d", &CartaUm.pontos_turisticos);

    
    //Aqui é para calcular densidade 
    CartaUm.densidade = CartaUm.populacao / CartaUm.area;
    //Aqui é para calcular Per capita 
    CartaUm.pib_per_capita = CartaUm.pib / CartaUm.populacao;

    
    //-----------------------------------------------------------------------------------------------------------------------------------------------------------
    // comeco do cadastro da carta Dois
    
    printf("\n Cadastro da Segunda Carta! aperte entre!\n");
    getchar(); // limpar buffer
    
    printf("Nome do pais: ");
    fgets(CartaDois.nome, 50, stdin);
   
    printf("Codigo: ");
    fgets(CartaDois.codigo, 5, stdin);
   
    printf("Cidade: ");
    fgets(CartaDois.cidade, 50, stdin);
    
    printf("Populacao: ");
    scanf("%d", &CartaDois.populacao);
    
    printf("Area: ");
    scanf("%f", &CartaDois.area);
    
    printf("PIB (em bilhoes): ");
    scanf("%f", &CartaDois.pib);
    
    printf("Pontos turisticos: ");
    scanf("%d", &CartaDois.pontos_turisticos);

    //Aqui é para calcular densidade 
    CartaDois.densidade = CartaDois.populacao / CartaDois.area;
    //Aqui é para calcular Per capita 
    CartaDois.pib_per_capita = CartaDois.pib / CartaDois.populacao;
    
//-----------------------------------------------------------------------------------------------------------------------------------------------------------
    // Está na hora de duela! Qual o atributo deseja!
    // esta sem acento o meu estava dando erro ate para le com acentos entao tirei tudo.
    printf("\n Escolher um atributo para Duelo! \n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos turisticos\n");
    printf("5 - Densidade demografica\n");
    printf("6 - PIB per capita\n");
    printf("Digite a opcao: ");
    scanf("%d", &ComparacaoUm);
    
    //estou pegando para usa no final jogo
    int valor_final1 = ComparacaoUm;
    // Menu dinâmico: o segundo não pode ser igual ao primeiro
    printf("\n Escolher mais um atributo que e diferente do primeiro! \n");

    //faço um contagem de  i para sabe  qual foi e ser diferente do já escolhido
    for (int i = 1; i <= 6; i++) {
        if (i != ComparacaoUm) {
            switch (i) {
                case 1: printf("1 - Populacao\n"); break;
                case 2: printf("2 - Area\n"); break;
                case 3: printf("3 - PIB\n"); break;
                case 4: printf("4 - Pontos turisticos\n"); break;
                case 5: printf("5 - Densidade demografica\n"); break;
                case 6: printf("6 - PIB per capita\n"); break;
            }
        }
    }
    printf("Digite a opcao: ");
    scanf("%d", &ComparacaoDois);

    //estou pegando para usa no final jogo
    int valor_final2 = ComparacaoDois;
    
    //-----------------------------------------------------------------------------------------------------------------------------------------------------------
    float CartaUm_valorUm = 0, CartaUm_valorUm_2 = 0;

    float CartaDois_valorDois = 0, CartaDois_valorDois_2 = 0;

  
    // aqui é depois de ter escolhido vem para aqui de 1 a 6 faz a compara e atribui o valor 
    switch (ComparacaoUm) {
        case 1: CartaUm_valorUm = CartaUm.populacao; 
        CartaUm_valorUm_2 = CartaDois.populacao; 
        char populacaos1[] = "Populacao";
       // primeiro = populacaos1;
       // Deus é mais forte professor, Deus mi livre! depois do dia todo tentando copia uma valor da variavel string para outra variavel da forma normal char varialve = variavel(do mesmo tipo)... acabei descobrindo que C  SIMPLEMENTE NAO ACEITA KKKKK, EXISTE UM FUNÇÃO PARA ISSO STRCPY.   
       // 3. Copia a string da origem para o destino.
       strcpy(primeiro, populacaos1);
        break;
        
        case 2: CartaUm_valorUm = CartaUm.area; 
        CartaUm_valorUm_2 = CartaDois.area; 
        char areas1[] = "Area";
        //primeiro[0] = areas1[0];
        strcpy(primeiro, areas1);
        break;
        
        case 3: CartaUm_valorUm = CartaUm.pib; 
        CartaUm_valorUm_2 = CartaDois.pib; 
        char PIBs1[] = "PIB";
         //primeiro[0] = PIBs1[0];
         strcpy(primeiro, PIBs1);
        break;
        
        case 4: CartaUm_valorUm = CartaUm.pontos_turisticos; 
        CartaUm_valorUm_2 = CartaDois.pontos_turisticos; 
       char pontos_turisticoss1[] = "Pontos Turisticos"; 
       //primeiro[0] = pontos_turisticoss1[0];
       strcpy(primeiro, pontos_turisticoss1);
        break;
        
        case 5: CartaUm_valorUm = CartaUm.densidade;
        CartaUm_valorUm_2 = CartaDois.densidade; 
        char densidades1[] = "Densidades";
       // primeiro[0] = pontos_turisticoss1[0];
        strcpy(primeiro, pontos_turisticoss1);
        break;
        
        case 6: CartaUm_valorUm = CartaUm.pib_per_capita; 
        CartaUm_valorUm_2 = CartaDois.pib_per_capita; 
       char pib_per_capitas1[] = "Pib Per Capitas";
       //primeiro[0] = pontos_turisticoss1[0];
       strcpy(primeiro, pontos_turisticoss1);
        break;
    }
     // aqui é mesma coisa do primeiro, depois de ter escolhido vem para aqui de 1 a 5 menos o que ja escolheu. 
    switch (ComparacaoDois) {
        case 1: CartaDois_valorDois = CartaUm.populacao; 
        CartaDois_valorDois_2 = CartaDois.populacao; 
         char populacaos2[] = "Populacao";
        // Segundo[0] = populacaos2[0];
        strcpy(Segundo, populacaos2);
            break;
       
        case 2: CartaDois_valorDois = CartaUm.area; 
        CartaDois_valorDois_2 = CartaDois.area; 
         char areas2[] = "Area";
         strcpy(Segundo, areas2);
        break;
        
        case 3: CartaDois_valorDois = CartaUm.pib; 
        CartaDois_valorDois_2 = CartaDois.pib; 
         char PIBs2[] = "PIB";
         strcpy(Segundo, PIBs2); 
           break;
        
        case 4: CartaDois_valorDois = CartaUm.pontos_turisticos; 
        CartaDois_valorDois_2 = CartaDois.pontos_turisticos;
         char pontos_turisticoss2[] = "Pontos Turisticos"; 
          strcpy(Segundo, pontos_turisticoss2);
            break;
        
        case 5: CartaDois_valorDois = CartaUm.densidade; 
        CartaDois_valorDois_2 = CartaDois.densidade; 
        char densidades2[] = "Densidades";
        strcpy(Segundo, densidades2);
           break;
        
        case 6: CartaDois_valorDois = CartaUm.pib_per_capita; 
        CartaDois_valorDois_2 = CartaDois.pib_per_capita; 
         char pib_per_capitas2[] = "Pib Per Capitas";
         strcpy(Segundo, pib_per_capitas2); 
        break;
    }
// testes
//    printf("\n atributo 1: %s \n", nomes1);
//    printf("\natributo 2: %s \n", nomes2);


    //-----------------------------------------------------------------------------------------------------------------------------------------------------------
    float densidadeUm = 0; 
    float densidadeDois = 0;
    
    // ComparacaoUm
    if (ComparacaoUm == 5) { // fazendo um comparacao ==  densidade: menor vence
        if (CartaUm_valorUm < CartaUm_valorUm_2) densidadeUm++; // valor1 é menor que valor2 densidade mais 1 lol
         else if (CartaUm_valorUm_2 < CartaUm_valorUm) densidadeDois++;
    } 
    
    else {
        if (CartaUm_valorUm > CartaUm_valorUm_2) densidadeUm++;
        else if (CartaUm_valorUm_2 > CartaUm_valorUm) densidadeDois++;
    }

    // ComparacaoDois
    if (ComparacaoDois == 5) { 
        if (CartaDois_valorDois < CartaDois_valorDois_2) densidadeUm++;
        else if (CartaDois_valorDois_2 < CartaDois_valorDois) densidadeDois++;
    } 
    
    else {
        if (CartaDois_valorDois > CartaDois_valorDois_2) densidadeUm++;
        else if (CartaDois_valorDois_2 > CartaDois_valorDois) densidadeDois++;
    }
    // Soma todo os Valores
    float soma1 = CartaUm_valorUm + CartaDois_valorDois;
    float soma2 = CartaUm_valorUm_2 + CartaDois_valorDois_2;
//-----------------------------------------------------------------------------------------------------------------------------------------------------------
    printf("\n Resultado do Duelo! \n");
    printf("\n vamos as comparacoes! \n");
    printf("Pais da Primeira carta: %s \n", CartaUm.nome);
    printf("Pais da Segunda carta: %s \n", CartaDois.nome);
    printf("\n Primeiro Atributo escolhido %s! \n", primeiro);
    printf("\n Comparacao 1: %d | %.2f x %.2f \n", ComparacaoUm, CartaUm_valorUm, CartaUm_valorUm_2);
    printf("\n Segundo Atributo escolhido %s! \n", Segundo);
    printf("\n Comparacao 2: %d | %.2f x %.2f \n", ComparacaoDois, CartaDois_valorDois, CartaDois_valorDois_2);
    printf("\n Soma de tudo:\n %s: %.2f \n", CartaUm.nome, soma1);
    printf("%s: %.2f \n", CartaDois.nome, soma2);
//-----------------------------------------------------------------------------------------------------------------------------------------------------------
    // grande final
    if (soma1 > soma2)
        printf("\n %s venceu! \n", CartaUm.nome);
    else if (soma2 > soma1)
        printf("\n %s venceu! \n", CartaDois.nome);
    else
        printf("\n Empatou! \n");

    return 0;
}

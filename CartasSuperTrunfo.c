#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das cartas
// Objetivo: No nível novato você deve criar as cartas representando as cidades utilizando scanf para entrada de dados e printf para exibir as informações.

int main() {
  // Área para definição das variáveis para armazenar as propriedades das cidades
char estado1; 
    char nomeCidade1[10]; 
    char codCarta1[4];
    int populacao1;
    float area1;
    float pib1;
    int numPontoTuristico1;

    char estado2; 
    char nomeCidade2[10]; 
    char codCarta2[4];
    int populacao2;
    float area2;
    float pib2;
    int numPontoTuristico2;
  // Área para entrada de dados
 printf("Preencha as informacoes sobre a carta 1 ");
    printf("Carta 1: ");
    printf("Estado: "); 
    scanf("%s", &estado1); 
    printf("Cidade: ");
    printf("");
    scanf("%s", &nomeCidade1);
    printf("Codigo da Carta: ");
    scanf("%s", &codCarta1);
    printf("Populaçao: ");
    scanf("%d", &populacao1);
    printf("Area: ");
    scanf("%f", &area1);
    printf("PIB");
    scanf("%f", &pib1);
    printf("Numero de pontos turisticos");
    scanf("%d", &numPontoTuristico1);

    printf("Preencha as informacoes sobre a carta 2");
    printf("Carta 2: ");
    printf("Estado: "); 
    scanf("%s", &estado2); 
    printf("Cidade: ");
    printf("");
    scanf("%s", &nomeCidade2);
    printf("Codigo da Carta: ");
    scanf("%s", &codCarta2);
    printf("Populacao: ");
    scanf("%d", &populacao2);
    printf("Area: ");
    scanf("%f", &area2);
    printf("PIB");
    scanf("%f", &pib2);
    printf("Numero de pontos turisticos");
    scanf("%d", &numPontoTuristico2);
  
  // Área para exibição dos dados da cidade
printf("Essa é as informações da carta 1: ");
    printf("Estado: %s\n", estado1);
    printf("Cidade: %s\n", nomeCidade1);
    printf("Codigo da carta: %s\n", codCarta1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f km2\n", area1);
    printf("PIB: %.2f bilhoes\n", pib1);
    printf("Numero de pontos turisticos: %2\n", numPontoTuristico1);

    printf("Essa é as informações da carta 2: ");
    printf("Estado: %s\n", estado2);
    printf("Cidade: %s\n", nomeCidade2);
    printf("Codigo da carta: %s\n", codCarta2);
    printf("Populacao: %d\n", populacao2);
    printf("Area: %.2f km2\n", area2);
    printf("PIB: %.2f bilhoes\n", pib2);
    printf("Numero de pontos turisticos: %2\n", numPontoTuristico2);
return 0;
} 

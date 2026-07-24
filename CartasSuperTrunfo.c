#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das cartas
// Objetivo: No nível novato você deve criar as cartas representando as cidades utilizando scanf para entrada de dados e printf para exibir as informações.

int main () {

  // SEÇÃO DE DECLARACAO DAS VARIÁVEIS
  char estadoCarta1[4], estadoCarta2[4],
  codigoCarta1[4], codigoCarta2[4],
  cidadeCarta1[20], cidadeCarta2[20]
  ; // ESPECIFICADOR DE FORMATO UTILIZADO %s

  int populacaoCarta1, populacaoCarta2,
  pontosTuristicosCarta1, pontosTuristicosCarta2
  ; // ESPECIFICADOR DE FORMATO UTILIZADO %d

  unsigned long long int pibCidadeCarta1, pibCidadeCarta2; // ESPECIFICADOR DE FORMATO UTILIZADO %llu

  float areaKm2Carta1, areaKm2Carta2,
    densidadePcarta1, densidadePcarta2,
    pibPerCaptaCarta1, pibPerCaptaCarta2,
    superPoderCarta1, superPoderCarta2
  ; // ESPECIFICADOR DE FORMATO UTILIZADO %f

  // printf("\n"); APENAS PARA SALTOS DE LINHA

  // TÍTULO DO PROGRAMA
  printf(".:: Criador de cartas do super trunfo ::.\n");

  printf("\n");

  // SEÇÃO PARA ENTRADA DOS DADOS

  // CADASTRO DA PRIMEIRA CARTA
  printf("Cadastro da carta de número 1:\n");

  printf("\n");

  printf("Informe uma letra de A - H, representando um dos oito estados: ");
  scanf("%s", &estadoCarta1);

  printf("Informe o código da carta: ex: a letra do estado + os números: 01 a 04: ");
  scanf("%s", &codigoCarta1);

  printf("Informe o nome completo da cidade (sem espaços): ");
  scanf("%s", &cidadeCarta1);

  printf("Informe o número de habitantes da cidade em questão: ");
  scanf("%d", &populacaoCarta1);

  printf("Informe a área dessa cidade (em km²): ");
  scanf("%f", &areaKm2Carta1);

  printf("Informe o PIB da cidade: ");
  scanf("%llu", &pibCidadeCarta1);

  printf("Informe a quantidade de pontos turísticos que essa cidade possui: ");
  scanf("%d", &pontosTuristicosCarta1);

  printf("\n");

  // SEÇÃO RESPONSÁVEL POR CALCULAR O VALOR DA DENSIDADE POPULACIONAL, PIB PERCAPTA E SUPERPODER
  densidadePcarta1 = (float) populacaoCarta1 / areaKm2Carta1;

  pibPerCaptaCarta1 = (float) pibCidadeCarta1 / populacaoCarta1;

  superPoderCarta1 = (float) populacaoCarta1 + areaKm2Carta1 + pibCidadeCarta1 + pontosTuristicosCarta1 + pibPerCaptaCarta1 + (1 / densidadePcarta1);

  // SEÇÃO DA SEGUNDA ETAPA DE ENTRADA DOS DADOS

  printf("Prossiga com o cadastro da próxima carta...\n");

  printf("\n");

  // CADASTRO DA SEGUNDA CARTA
  printf("Cadastro da carta de número 2:\n");

  printf("\n");

  printf("Informe uma letra de A - H, representando um dos oito estados: ");
  scanf("%s", &estadoCarta2);

  printf("Informe o código da carta: ex: a letra do estado + os números: 01 a 04: ");
  scanf("%s", &codigoCarta2);

  printf("Informe o nome completo da cidade (sem espaços): ");
  scanf("%s", &cidadeCarta2);

  printf("Informe o número de habitantes da cidade em questão: ");
  scanf("%d", &populacaoCarta2);

  printf("Informe a área dessa cidade (em km²): ");
  scanf("%f", &areaKm2Carta2);

  printf("Informe o PIB da cidade: ");
  scanf("%llu", &pibCidadeCarta2);

  printf("Informe a quantidade de pontos turísticos que essa cidade possui: ");
  scanf("%d", &pontosTuristicosCarta2);

  printf("\n");

  // SEÇÃO RESPONSÁVEL POR CALCULAR O VALOR DA DENSIDADE POPULACIONAL, PIB PERCAPTA E SUPER PODER
  densidadePcarta2 = (float) populacaoCarta2 / areaKm2Carta2;

  pibPerCaptaCarta2 = (float) pibCidadeCarta2 / populacaoCarta2;

  superPoderCarta2 = (float) populacaoCarta2 + areaKm2Carta2 + pibCidadeCarta2 + pontosTuristicosCarta2 + pibPerCaptaCarta2 + (1 / densidadePcarta1);

  // SEÇÃO PARA EXIBIÇÃO DOS DADOS DA CIDADE

  // EXIBE OS DADOS DA PRIMEIRA CARTA CADASTRADA
  printf("Carta 1:\n");

  printf("\n");

  printf("Estado: %s\n", estadoCarta1);
  printf("Codigo: %s\n", codigoCarta1);
  printf("Nome da cidade: %s\n", cidadeCarta1);
  printf("Populacao: %d\n", populacaoCarta1);
  printf("Área: %.2f km²\n", areaKm2Carta1);
  printf("PIB: %llu bilhões de reais\n", pibCidadeCarta1);
  printf("Numero de pontos turísticos: %d\n", pontosTuristicosCarta1);
  printf("Densidade Populacional: %.2f hab/km²\n", densidadePcarta1);
  printf("PIB per Capita: %.2f reais\n", pibPerCaptaCarta1);
  printf("Super poder da carta: %.2f\n", superPoderCarta1);

  printf("\n");

  // EXIBE OS DADOS DA SEGUNDA CARTA CADASTRADA
  printf("Carta 2:\n");

  printf("\n");

  printf("Estado: %s\n", estadoCarta2);
  printf("Código: %s\n", codigoCarta2);
  printf("Nome da cidade: %s\n", cidadeCarta2);
  printf("Populacao: %d\n", populacaoCarta2);
  printf("Área: %.2f km²\n", areaKm2Carta2);
  printf("PIB: %llu bilhões de reais\n", pibCidadeCarta2);
  printf("Numero de pontos turísticos: %d\n", pontosTuristicosCarta2);
  printf("Densidade Populacional: %.2f hab/km²\n", densidadePcarta2);
  printf("PIB per Capita: %.2f reais\n", pibPerCaptaCarta2);
  printf("Super poder da carta: %.2f\n", superPoderCarta2);

  // SEÇÃO RESPONSÁVEL PELA EXIBIÇÃO DO COMPARATIVO ENTRE AS CARTAS
  printf("Comparacao de Cartas:");

  printf("\n");

  printf("Populacao: Carta 1 venceu (%d)\n", populacaoCarta1 > populacaoCarta2);

  printf("area: Carta 1 venceu (%d)\n", areaKm2Carta1 > areaKm2Carta2);

  printf("PIB: Carta 1 venceu (%d)\n", pibCidadeCarta1 > pibCidadeCarta2);

  printf("Pontos Turisticos: Carta 1 venceu (%d)\n", pontosTuristicosCarta1 > pontosTuristicosCarta2);

  printf("Densidade Populacional: Carta 2 venceu (%d)\n", densidadePcarta1 < densidadePcarta2);

  printf("PIB per Capita: Carta 1 venceu (%d)\n", pibPerCaptaCarta1 > pibPerCaptaCarta2);

  printf("Super Poder: Carta 1 venceu (%d)\n", superPoderCarta1 > superPoderCarta2);

  return 0;
}
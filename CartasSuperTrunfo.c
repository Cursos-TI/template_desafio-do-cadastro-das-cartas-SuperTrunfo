
// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das cartas
// Objetivo: No nível novato você deve criar as cartas representando as cidades utilizando scanf para entrada de dados e printf para exibir as informações.
// Área para definição das variáveis para armazenar as propriedades das cidades#include <stdio.h>.

#include <stdio.h>

int main(){

    // Carta 1: Cidade de São Paulo

    char estado1 = 'A';
    char codigo1[] = "A01";
    char cidade1[] = "São Paulo";
    int populacao1 = 12325000;
    float area1 = 1521.11;
    float pib1 = 699.28;
    int pontos1 = 50;

    // Carta 2: Cidade de Manaus

    char estado2 = 'B';
    char codigo2[] = "B02";
    char cidade2[] = "Manaus";
    int populacao2 = 2063547;
    float area2 = 11401.09;
    float pib2 = 127.60;
    int pontos2 = 25;

    // Area para entrada de dados:

    /*
    %d: inteiro decimal - para indicar um número inteiro;
    %f: numero com ponto flutuante - mostrar ou ler um número com ponto flutuante - um número com partes decimais;
    %c: caractere único - único caractere, servindo para ler ou mostrar uma letra ou símbolo;
    %s: string de caracteres - para representar textos, como palavras, frases, números e símbolos.
    */

    // Saida de dados:

    printf("CARTAS CADASTRADAS NO JOGO SUPER TRUNFO - DESAFIO NOVATO:\n");
    printf("\n");
  
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontos1);

    printf("\n");

    printf("Carta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontos2);

    printf("\n");
    return 0;
}

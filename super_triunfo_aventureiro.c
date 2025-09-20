#include <stdio.h>

int main() {
    // Dados carta 1
    char estado1;
    char codigo1[4];
    char nomeCidade1[100];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;
    
    // Dados carta 2
    char estado2;
    char codigo2[4];
    char nomeCidade2[100];
    int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;
    
    // Entradas Carta 1
    printf("Digite o estado da Carta 1 (A-H): ");
    scanf(" %c", &estado1);
    printf("Digite o código da Carta 1 (ex: A01): ");
    scanf(" %3s", codigo1);
    printf("Digite o nome da cidade da Carta 1: ");
    scanf(" %[^\n]", nomeCidade1);
    printf("Digite a população da cidade da Carta 1: ");
    scanf("%d", &populacao1);
    printf("Digite a área (km²) da cidade da Carta 1: ");
    scanf("%f", &area1);
    printf("Digite o PIB (bilhões de reais) da cidade da Carta 1: ");
    scanf("%f", &pib1);
    printf("Digite o número de pontos turísticos da cidade da Carta 1: ");
    scanf("%d", &pontosTuristicos1);

    // Entradas Carta 2
    printf("\nDigite o estado da Carta 2 (A-H): ");
    scanf(" %c", &estado2);
    printf("Digite o código da Carta 2 (ex: B02): ");
    scanf(" %3s", codigo2);
    printf("Digite o nome da cidade da Carta 2: ");
    scanf(" %[^\n]", nomeCidade2);
    printf("Digite a população da cidade da Carta 2: ");
    scanf("%d", &populacao2);
    printf("Digite a área (km²) da cidade da Carta 2: ");
    scanf("%f", &area2);
    printf("Digite o PIB (bilhões de reais) da cidade da Carta 2: ");
    scanf("%f", &pib2);
    printf("Digite o número de pontos turísticos da cidade da Carta 2: ");
    scanf("%d", &pontosTuristicos2);

    // Cálculos
    float densidade1 = (float)populacao1 / area1;
    float pibPerCapita1 = pib1 / populacao1;  // PIB per capita em bilhões de reais por habitante
    float densidade2 = (float)populacao2 / area2;
    float pibPerCapita2 = pib2 / populacao2;

    // Saída Carta 1
    printf("\nCarta 1:\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nomeCidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: %.6f bilhões de reais\n", pibPerCapita1);

    // Saída Carta 2
    printf("\nCarta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nomeCidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: %.6f bilhões de reais\n", pibPerCapita2);

    return 0;
}

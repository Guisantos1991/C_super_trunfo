#include <stdio.h>

// Protótipos das funções
unsigned long int calcularDensidadePopulacional(unsigned long int populacao, float area);
unsigned long int calcularPIBPerCapita(float pib, unsigned long int populacao);
float calcularSuperPoder(unsigned long int populacao, float area, float pib, int pontosTuristicos);

int main() {

    // Variáveis da Carta 1
    char estado1;
    char codigo1[4];
    char nomeCidade1[50];
    unsigned long int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;

    // Variáveis da Carta 2
    char estado2;
    char codigo2[4];
    char nomeCidade2[50];
    unsigned long int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;

    // Leitura dos dados da Carta 1
    printf("=== Cadastro da Carta 1 ===\n");
    
    printf("Digite o estado (A-H): ");
    scanf(" %c", &estado1);
    
    printf("Digite o código da carta: ");
    scanf("%s", codigo1);
    
    printf("Digite o nome da cidade: ");
    scanf("%s", nomeCidade1);
    
    printf("Digite a população: ");
    scanf("%d", &populacao1);
    
    printf("Digite a área (km²): ");
    scanf("%f", &area1);
    
    printf("Digite o PIB: ");
    scanf("%f", &pib1);
    
    printf("Digite a quantidade de pontos turísticos: ");
    scanf("%d", &pontosTuristicos1);

    // Leitura dos dados da Carta 2
    printf("\n=== Cadastro da Carta 2 ===\n");
    
    printf("Digite o estado (A-H): ");
    scanf(" %c", &estado2);
    
    printf("Digite o código da carta: ");
    scanf("%s", codigo2);
    
    printf("Digite o nome da cidade: ");
    scanf("%s", nomeCidade2);
    
    printf("Digite a população: ");
    scanf("%d", &populacao2);
    
    printf("Digite a área (km²): ");
    scanf("%f", &area2);
    
    printf("Digite o PIB: ");
    scanf("%f", &pib2);
    
    printf("Digite a quantidade de pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // Exibição da Carta 1
    printf("\n=== Carta 1 ===\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Cidade: %s\n", nomeCidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f\n", pib1);
    printf("Pontos Turísticos: %d\n", pontosTuristicos1);
    printf("Densidade Populacional: %lu hab/km²\n", calcularDensidadePopulacional(populacao1, area1));
    printf("PIB per Capita: %lu\n", calcularPIBPerCapita(pib1, populacao1));
    printf("Super Poder: %.2f\n", calcularSuperPoder(populacao1, area1, pib1, pontosTuristicos1));

    // Exibição da Carta 2
    printf("\n=== Carta 2 ===\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Cidade: %s\n", nomeCidade2);
    printf("População: %lu\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f\n", pib2);
    printf("Pontos Turísticos: %d\n", pontosTuristicos2);
    printf("Densidade Populacional: %d hab/km²\n", calcularDensidadePopulacional(populacao2, area2));
    printf("PIB per Capita: %d\n", calcularPIBPerCapita(pib2, populacao2));
    printf("Super Poder: %.2f\n", calcularSuperPoder(populacao2, area2, pib2, pontosTuristicos2));

    return 0;
}

unsigned long int calcularDensidadePopulacional(unsigned long int populacao, float area) {
    if (area == 0) {
        return 0; // Evita divisão por zero
    }
    return (unsigned long int)(populacao / area);
}

unsigned long int calcularPIBPerCapita(float pib, unsigned long int populacao) {
    if (populacao == 0) {
        return 0; // Evita divisão por zero
    }
    return (unsigned long int)(pib / populacao);
}

float calcularSuperPoder(unsigned long int populacao, float area, float pib, int pontosTuristicos) {
    float pibPerCapita = (populacao == 0) ? 0.0f : pib / (float)populacao;
    float densidadePopulacional = (area == 0.0f) ? 0.0f : (float)populacao / area;
    float inversoDensidade = (densidadePopulacional == 0.0f) ? 0.0f : 1.0f / densidadePopulacional;

    float superPoder = (float)populacao + area + pib + (float)pontosTuristicos + pibPerCapita + inversoDensidade;
    return superPoder;
}

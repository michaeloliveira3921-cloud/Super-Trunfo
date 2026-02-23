#include <stdio.h>

int main() {
    // ===== DADOS CARTA 1 =====
    char nome1[] = "Salvador";
    unsigned long int populacao1 = 2418005; // Usei valores mais reais
    float area1 = 692.8; 
    float pib1 = 63000000000.0; // 63 Bilhões

    // Cálculos Carta 1
    float densidade1 = (float)populacao1 / area1;
    float pibPerCapita1 = pib1 / (float)populacao1;

    // ===== DADOS CARTA 2 =====
    char nome2[] = "Fortaleza";
    unsigned long int populacao2 = 2429000;
    float area2 = 312.3;
    float pib2 = 67000000000.0;

    // Cálculos Carta 2
    float densidade2 = (float)populacao2 / area2;
    float pibPerCapita2 = pib2 / (float)populacao2;

    // ===== EXIBIÇÃO DOS RESULTADOS =====
    printf("--- CIDADE: %s ---\n", nome1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: R$ %.2f\n\n", pibPerCapita1);

    printf("--- CIDADE: %s ---\n", nome2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: R$ %.2f\n\n", pibPerCapita2);

    // ===== COMPARAÇÃO (Exemplo: PIB per Capita) =====
    printf("=== RESULTADO DA COMPARAÇÃO (PIB PER CAPITA) ===\n");
    
    if (pibPerCapita1 > pibPerCapita2) {
        printf("Vencedora: %s!\n", nome1);
    } else if (pibPerCapita2 > pibPerCapita1) {
        printf("Vencedora: %s!\n", nome2);
    } else {
        printf("Empate técnico!\n");
    }

    return 0;
}

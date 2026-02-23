#include <stdio.h>

int main() {

    // ===== CARTA 1 =====
    char estado1[] = "Bahia";
    char codigodacarta1[] = "A001";
    char nomedacidade1[] = "Salvador";

    int populacao1 = 100000;
    float areaemkm21 = 2000000;
    float PIB1 = 545343453432;
    int PontosTuristicos1 = 10;

    // --- NOVOS CÁLCULOS CARTA 1 ---
    float densidade1 = (float)populacao1 / areaemkm21;
    float pibPerCapita1 = PIB1 / (float)populacao1;

    printf("=== CARTA 1 ===\n");
    printf("Estado: %s\n", estado1);
    printf("Codigo da Carta: %s\n", codigodacarta1);
    printf("Nome da Cidade: %s\n", nomedacidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area em km2: %.2f\n", areaemkm21);
    printf("PIB: %.2f\n", PIB1);
    printf("Pontos Turisticos: %d\n", PontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: R$ %.2f\n\n", pibPerCapita1);

    // ===== CARTA 2 =====
    char estado2[] = "Ceara";
    char codigodacarta2[] = "A002";
    char nomedacidade2[] = "Fortaleza";

    int populacao2 = 1000000;
    float areaemkm22 = 12000000;
    float PIB2 = 3541285457;
    int PontosTuristicos2 = 8;

    // --- NOVOS CÁLCULOS CARTA 2 ---
    float densidade2 = (float)populacao2 / areaemkm22;
    float pibPerCapita2 = PIB2 / (float)populacao2;

    printf("=== CARTA 2 ===\n");
    printf("Estado: %s\n", estado2);
    printf("Codigo da Carta: %s\n", codigodacarta2);
    printf("Nome da Cidade: %s\n", nomedacidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area em km2: %.2f\n", areaemkm22);
    printf("PIB: %.2f\n", PIB2);
    printf("Pontos Turisticos: %d\n", PontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: R$ %.2f\n\n", pibPerCapita2);

    // ===== CARTA 3 =====
    char estado3[] = "DF";
    char codigodacarta3[] = "A003";
    char nomedacidade3[] = "Brasilia";

    int populacao3 = 12000000;
    float areaemKm23 = 21245151;
    float PIB3 = 3541528526542;
    int PontosTuristicos3 = 15;

    // --- NOVOS CÁLCULOS CARTA 3 ---
    float densidade3 = (float)populacao3 / areaemKm23;
    float pibPerCapita3 = PIB3 / (float)populacao3;

    printf("=== CARTA 3 ===\n");
    printf("Estado: %s\n", estado3);
    printf("Codigo da Carta: %s\n", codigodacarta3);
    printf("Nome da Cidade: %s\n", nomedacidade3);
    printf("Populacao: %d\n", populacao3);
    printf("Area em Km2: %.2f\n", areaemKm23);
    printf("PIB: %.2f\n", PIB3);
    printf("Pontos Turisticos: %d\n", PontosTuristicos3);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade3);
    printf("PIB per Capita: R$ %.2f\n\n", pibPerCapita3);

    return 0;
}


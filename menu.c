#include <stdio.h>

int main() {
    int opcao;

    // Dados das cartas (Simplificado para o exemplo)
    char cidade1[] = "Salvador";
    int pop1 = 100000;
    char cidade2[] = "Fortaleza";
    int pop2 = 1000000;

    do {
        printf("\n--- MENU SUPER TRUNFO ---\n");
        printf("1. Iniciar Jogo (Comparar Cidades)\n");
        printf("2. Ver Regras\n");
        printf("3. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\nIniciando o jogo...\n");
                printf("Comparando Populacao: %s (%d) vs %s (%d)\n", cidade1, pop1, cidade2, pop2);
                
                if (pop1 > pop2) {
                    printf("VENCEDOR: %s\n", cidade1);
                } else if (pop2 > pop1) {
                    printf("VENCEDOR: %s\n", cidade2);
                } else {
                    printf("EMPATE!\n");
                }
                break;

            case 2:
                printf("\nRegras do Jogo:\n");
                printf("1. Escolha um atributo para comparar.\n");
                printf("2. A carta com o maior valor vence a rodada.\n");
                break;

            case 3:
                printf("Saindo do sistema...\n");
                break;

            default:
                printf("Opcao invalida! Tente os numeros 1, 2 ou 3.\n");
        }
    } while (opcao != 3); // O loop continua enquanto a opcao não for 3

    return 0;
}

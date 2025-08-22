#include <stdio.h>

// Definição da struct para a carta
struct Carta {
    char estado;                // Uma letra de 'A' a 'H'
    char codigo[4];             // Código da carta (ex: A01, B03)
    char nomeCidade[50];        // Nome da cidade
    int populacao;              // População
    float area;                 // Área em km²
    float pib;                  // PIB
    int pontosTuristicos;       // Número de pontos turísticos

    // Novos campos nível aventureiro
    float densidadePopulacional; // População / Área
    float pibPerCapita;          // PIB / População

    //para o nível mestre.
    float superPoder;              // Soma dos atributos numéricos + inverso da densidade
};

int main() {
    struct Carta carta1, carta2; //instancia as cartas.
    int opcao; //opção escolhida pelo jogador.

    printf("===== Cadastro da Carta 1 =====\n");
    printf("Estado (A-H): ");
    scanf(" %c", &carta1.estado);

    printf("Código da Carta (ex: A01): ");
    scanf("%s", carta1.codigo);

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", carta1.nomeCidade); // lê string com espaços

    printf("População: ");
    scanf("%d", &carta1.populacao);

    printf("Área (km²): ");
    scanf("%f", &carta1.area);

    printf("PIB: ");
    scanf("%f", &carta1.pib);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &carta1.pontosTuristicos);

    // Cálculos do desafio nível aventureiro.
    carta1.densidadePopulacional = carta1.populacao / carta1.area;
    carta1.pibPerCapita = carta1.pib / carta1.populacao;

    //nível mestre.
    //Super Poder = População + Área + PIB + Pontos Turísticos + PIB per Capita + (1 / Densidade Populacional)
    //quanto menor a densidade, maior o poder, por isso usamos 1/densidade
    carta1.superPoder = (float)carta1.populacao + carta1.area + carta1.pib +
        carta1.pontosTuristicos + carta1.pibPerCapita +
        (1.0f / carta1.densidadePopulacional);  //quanto maior a desidade menor será o valor divido por 1

    printf("\n===== Cadastro da Carta 2 =====\n");
    printf("Estado (A-H): ");
    scanf(" %c", &carta2.estado);

    printf("Código da Carta (ex: A01): ");
    scanf("%s", carta2.codigo);

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", carta2.nomeCidade);

    printf("População: ");
    scanf("%d", &carta2.populacao);

    printf("Área (km²): ");
    scanf("%f", &carta2.area);

    printf("PIB: ");
    scanf("%f", &carta2.pib);

    printf("Número de Pontos Turísticos: ");
    scanf("%d", &carta2.pontosTuristicos);

    // Cálculos nível aventureiro.
    carta2.densidadePopulacional = carta2.populacao / carta2.area;
    carta2.pibPerCapita = carta2.pib / carta2.populacao;

    //nível mestre.
    carta2.superPoder = (float)carta2.populacao + carta2.area + carta2.pib +
        carta2.pontosTuristicos + carta2.pibPerCapita +
        (1.0f / carta2.densidadePopulacional); //quanto maior a desidade menor será o valor divido por 1.

    // ===== Menu Interativo =====
    //incluído para o desafio nível aventureiro de Desenvolvendo a Lógica do Jogo.
    do {
        printf("\n===== MENU DE COMPARAÇÃO =====\n");
        printf("1 - População\n");
        printf("2 - Área\n");
        printf("3 - PIB\n");
        printf("4 - Pontos Turísticos\n");
        printf("5 - Densidade Populacional\n");
        printf("0 - Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: // População
                if (carta1.populacao > carta2.populacao) {
                    printf("População: Carta 1 (%s) venceu!\n", carta1.nomeCidade);
                } else if (carta2.populacao > carta1.populacao) {
                    printf("População: Carta 2 (%s) venceu!\n", carta2.nomeCidade);
                } else {
                    printf("População: Empate!\n");
                }
                break;

            case 2: // Área
                if (carta1.area > carta2.area) {
                    printf("Área: Carta 1 (%s) venceu!\n", carta1.nomeCidade);
                } else if (carta2.area > carta1.area) {
                    printf("Área: Carta 2 (%s) venceu!\n", carta2.nomeCidade);
                } else {
                    printf("Área: Empate!\n");
                }
                break;

            case 3: // PIB
                if (carta1.pib > carta2.pib) {
                    printf("PIB: Carta 1 (%s) venceu!\n", carta1.nomeCidade);
                } else if (carta2.pib > carta1.pib) {
                    printf("PIB: Carta 2 (%s) venceu!\n", carta2.nomeCidade);
                } else {
                    printf("PIB: Empate!\n");
                }
                break;

            case 4: // Pontos turísticos
                if (carta1.pontosTuristicos > carta2.pontosTuristicos) {
                    printf("Pontos Turísticos: Carta 1 (%s) venceu!\n", carta1.nomeCidade);
                } else if (carta2.pontosTuristicos > carta1.pontosTuristicos) {
                    printf("Pontos Turísticos: Carta 2 (%s) venceu!\n", carta2.nomeCidade);
                } else {
                    printf("Pontos Turísticos: Empate!\n");
                }
                break;

            case 5: // Densidade (menor vence)
                if (carta1.densidadePopulacional < carta2.densidadePopulacional) {
                    printf("Densidade Populacional: Carta 1 (%s) venceu!\n", carta1.nomeCidade);
                } else if (carta2.densidadePopulacional < carta1.densidadePopulacional) {
                    printf("Densidade Populacional: Carta 2 (%s) venceu!\n", carta2.nomeCidade);
                } else {
                    printf("Densidade Populacional: Empate!\n");
                }
                break;

            case 0:
                printf("Saindo do jogo...\n");
                break;

            default:
                printf("Opção inválida, tente novamente.\n");
        }

    } while (opcao != 0);

    return 0;
}
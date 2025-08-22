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

    // ===== Comparar um atributo escolhido - Logica do jogo nível novato. =====
    printf("\n\n===== Comparação de Cartas com logica If =====\n");
    if(carta1.populacao > carta2.populacao){
        printf("A população da Carta %s é maior do que a população da %s", 
            carta1.nomeCidade,
            carta2.nomeCidade
        );
    } else {
        printf("A população da Carta %s é maior do que a população da %s", 
            carta2.nomeCidade,
            carta1.nomeCidade
        );
    };


    // ===== Comparações da Aula Super Trunfo =====
    printf("\n\n===== Comparação de Cartas =====\n");

    printf("População: Carta %d venceu (%d)\n",
        (carta1.populacao > carta2.populacao) ? 1 : 2,
        (carta1.populacao > carta2.populacao) ? 1 : 0);

    printf("Área: Carta %d venceu (%d)\n",
        (carta1.area > carta2.area) ? 1 : 2,
        (carta1.area > carta2.area) ? 1 : 0);

    printf("PIB: Carta %d venceu (%d)\n",
        (carta1.pib > carta2.pib) ? 1 : 2,
        (carta1.pib > carta2.pib) ? 1 : 0);

    printf("Pontos Turísticos: Carta %d venceu (%d)\n",
        (carta1.pontosTuristicos > carta2.pontosTuristicos) ? 1 : 2,
        (carta1.pontosTuristicos > carta2.pontosTuristicos) ? 1 : 0);

    // Menor densidade vence
    printf("Densidade Populacional: Carta %d venceu (%d)\n",
        (carta1.densidadePopulacional < carta2.densidadePopulacional) ? 1 : 2,
        (carta1.densidadePopulacional < carta2.densidadePopulacional) ? 1 : 0);

    printf("PIB per Capita: Carta %d venceu (%d)\n",
        (carta1.pibPerCapita > carta2.pibPerCapita) ? 1 : 2,
        (carta1.pibPerCapita > carta2.pibPerCapita) ? 1 : 0);

    printf("Super Poder: Carta %d venceu (%d)\n",
        (carta1.superPoder > carta2.superPoder) ? 1 : 2,
        (carta1.superPoder > carta2.superPoder) ? 1 : 0);
    
    return 0;
}
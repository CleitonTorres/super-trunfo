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

// Função auxiliar para imprimir menu de atributos.
// Desafio nível Mestre - Desenvolvendo a Lógica do jogo.
void mostrarMenu(int excluir) {
    printf("\nEscolha um atributo para comparar:\n");
    if (excluir != 1) printf("1 - População\n");
    if (excluir != 2) printf("2 - Área\n");
    if (excluir != 3) printf("3 - PIB\n");
    if (excluir != 4) printf("4 - Pontos Turísticos\n");
    if (excluir != 5) printf("5 - Densidade Populacional (menor vence)\n");
    printf("Opção: ");
};

// Função para pegar o valor do atributo dinamicamente
// Desafio nível Mestre - Desenvolvendo a Lógica do jogo.
float getAtributo(struct Carta c, int opcao) {
    switch (opcao) {
        case 1: return (float)c.populacao;
        case 2: return c.area;
        case 3: return c.pib;
        case 4: return (float)c.pontosTuristicos;
        case 5: return c.densidadePopulacional;
        default: return 0;
    };
};

// Função para formatar o nome do atributo na exibição.
// Desafio nível Mestre - Desenvolvendo a Lógica do jogo.
const char* nomeAtributo(int opcao) {
    switch (opcao) {
        case 1: return "População";
        case 2: return "Área";
        case 3: return "PIB";
        case 4: return "Pontos Turísticos";
        case 5: return "Densidade Populacional";
        default: return "";
    };
};

int main() {
    struct Carta carta1, carta2; //instancia as cartas.
    int a1, a2; //opção escolhida pelo jogador.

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

    // === MENU DINÂMICO PARA ESCOLHA DE 2 ATRIBUTOS ===
    // Nível Mestre Desenvolvendo a Lógica do jogo.
    mostrarMenu(0); scanf("%d", &a1);

    mostrarMenu(a1); scanf("%d", &a2);

    // === COMPARAÇÃO ===
    float v1a1 = getAtributo(carta1, a1);
    float v2a1 = getAtributo(carta2, a1);
    float v1a2 = getAtributo(carta1, a2);
    float v2a2 = getAtributo(carta2, a2);

    // Regras: menor densidade vence; demais, maior vence
    //5 é o atributo densidade.
    int r1 = (a1 == 5) ? (v1a1 < v2a1) : (v1a1 > v2a1);
    int r2 = (a2 == 5) ? (v1a2 < v2a2) : (v1a2 > v2a2);
    
    float soma1 = v1a1 + v1a2;
    float soma2 = v2a1 + v2a2;

    // === RESULTADOS ===
    printf("\n===== Resultado da Comparação =====\n");
    printf("Cidade 1: %s | Cidade 2: %s\n", carta1.nomeCidade, carta2.nomeCidade);

    printf("%s -> %s: %.2f x %s: %.2f | Vencedor: %s\n",
           nomeAtributo(a1),
           carta1.nomeCidade, v1a1,
           carta2.nomeCidade, v2a1,
           r1 ? carta1.nomeCidade : carta2.nomeCidade);

    printf("%s -> %s: %.2f x %s: %.2f | Vencedor: %s\n",
           nomeAtributo(a2),
           carta1.nomeCidade, v1a2,
           carta2.nomeCidade, v2a2,
           r2 ? carta1.nomeCidade : carta2.nomeCidade);

    printf("\nSoma dos dois atributos:\n");
    printf("%s: %.2f | %s: %.2f\n", carta1.nomeCidade, soma1, carta2.nomeCidade, soma2);

    if (soma1 > soma2)
        printf("Vencedor final: %s\n", carta1.nomeCidade);
    else if (soma2 > soma1)
        printf("Vencedor final: %s\n", carta2.nomeCidade);
    else
        printf("Empate!\n");

    return 0;
}
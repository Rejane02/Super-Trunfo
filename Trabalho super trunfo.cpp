#include <stdio.h>
#include <string.h>

// Estrutura que define uma carta do Super Trunfo
typedef struct {
    char estado[50];
    char codigo[5];
    char nomeCidade[50];
    int populacao;
    float pib;
    float area;
    int numPontosTuristicos;
    float densidadePopulacional;
    float pibPerCapita;
} Carta;

// Função para calcular propriedades derivadas
void calcularPropriedades(Carta *c) {
    // operadores matemáticos
    c->densidadePopulacional = c->populacao / c->area;
    c->pibPerCapita = c->pib / c->populacao;
}

// Função para cadastrar uma carta
void cadastrarCarta(Carta *c) {
    printf("\n=== Cadastro da Carta ===\n");
    printf("Digite o Estado: ");
    scanf(" %[^\n]", c->estado);

    printf("Digite o Codigo da Carta (ex: A01): ");
    scanf(" %s", c->codigo);

    printf("Digite o Nome da Cidade: ");
    scanf(" %[^\n]", c->nomeCidade);

    printf("Digite a Populacao: ");
    scanf("%d", &c->populacao);

    printf("Digite o PIB (em bilhoes): ");
    scanf("%f", &c->pib);

    printf("Digite a Area (em km2): ");
    scanf("%f", &c->area);

    printf("Digite o Numero de Pontos Turisticos: ");
    scanf("%d", &c->numPontosTuristicos);

    // calcular propriedades
    calcularPropriedades(c);
}

// Função para exibir carta
void exibirCarta(Carta c) {
    printf("\n=== Carta Cadastrada ===\n");
    printf("Estado: %s\n", c.estado);
    printf("Codigo: %s\n", c.codigo);
    printf("Cidade: %s\n", c.nomeCidade);
    printf("Populacao: %d\n", c.populacao);
    printf("PIB: %.2f bilhoes\n", c.pib);
    printf("Area: %.2f km2\n", c.area);
    printf("Pontos Turisticos: %d\n", c.numPontosTuristicos);
    printf("Densidade Populacional: %.2f hab/km2\n", c.densidadePopulacional);
    printf("PIB per Capita: %.2f\n", c.pibPerCapita);
}

// Função para comparar duas cartas (simulação de rodada do jogo)
void compararCartas(Carta c1, Carta c2) {
    printf("\n=== Comparacao de Cartas ===\n");

    // operadores relacionais
    printf("Populacao: %s venceu!\n",
           (c1.populacao > c2.populacao) ? c1.nomeCidade : c2.nomeCidade);

    printf("PIB: %s venceu!\n",
           (c1.pib > c2.pib) ? c1.nomeCidade : c2.nomeCidade);

    printf("Area: %s venceu!\n",
           (c1.area > c2.area) ? c1.nomeCidade : c2.nomeCidade);

    printf("Pontos Turisticos: %s venceu!\n",
           (c1.numPontosTuristicos > c2.numPontosTuristicos) ? c1.nomeCidade : c2.nomeCidade);

    printf("Densidade Populacional: %s venceu!\n",
           (c1.densidadePopulacional < c2.densidadePopulacional) ? c1.nomeCidade : c2.nomeCidade);

    printf("PIB per Capita: %s venceu!\n",
           (c1.pibPerCapita > c2.pibPerCapita) ? c1.nomeCidade : c2.nomeCidade);
}

int main() {
    Carta carta1, carta2;

    printf("Bem-vindo ao Super Trunfo - Cadastro de Cartas!\n");

    // Cadastro de duas cartas para exemplo
    cadastrarCarta(&carta1);
    cadastrarCarta(&carta2);

    // Exibindo cartas
    exibirCarta(carta1);
    exibirCarta(carta2);

    // Comparando cartas
    compararCartas(carta1, carta2);

    return 0;
}

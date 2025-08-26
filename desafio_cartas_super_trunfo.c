#include <stdio.h>

int main() {
    // Variáveis primeira cidade
    char codigo1;
    char nome1[30];
    int populacao1, pontoturis1;
    float area1, pib1;

    // Variáveis segunda cidade
    char codigo2;
    char nome2[30];
    int populacao2, pontoturis2;
    float area2, pib2;

    // Variáveis terceira cidade
    char codigo3;
    char nome3[30];
    int populacao3, pontoturis3;
    float area3, pib3;

    // Cadastro da primeira cidade
    printf("Cadastro da primeira cidade:\n");
    printf("Digite o código da cidade (A-H): ");
    scanf(" %c", &codigo1);

    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nome1);

    printf("Digite a população: ");
    scanf("%d", &populacao1);

    printf("Digite a área: ");
    scanf("%f", &area1);

    printf("Digite o PIB: ");
    scanf("%f", &pib1);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontoturis1);

    printf("\n---------------------------------\n");

    // Cadastro da segunda cidade
    printf("Cadastro da segunda cidade:\n");
    printf("Digite o código da cidade (A-H): ");
    scanf(" %c", &codigo2);

    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nome2);

    printf("Digite a população: ");
    scanf("%d", &populacao2);

    printf("Digite a área: ");
    scanf("%f", &area2);

    printf("Digite o PIB: ");
    scanf("%f", &pib2);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontoturis2);

    printf("\n---------------------------------\n");

    // Cadastro da terceira cidade
    printf("Cadastro da terceira cidade:\n");
    printf("Digite o código da cidade (A-H): ");
    scanf(" %c", &codigo3);

    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nome3);

    printf("Digite a população: ");
    scanf("%d", &populacao3);

    printf("Digite a área: ");
    scanf("%f", &area3);

    printf("Digite o PIB: ");
    scanf("%f", &pib3);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontoturis3);

    // Exibição dos dados cadastrados
    printf("\n========= CARTAS CADASTRADAS =========\n");

    printf("\nCidade 1:\n");
    printf("Código: %c\n", codigo1);
    printf("Nome: %s\n", nome1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões\n", pib1);
    printf("Pontos turísticos: %d\n", pontoturis1);

    printf("\nCidade 2:\n");
    printf("Código: %c\n", codigo2);
    printf("Nome: %s\n", nome2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões\n", pib2);
    printf("Pontos turísticos: %d\n", pontoturis2);

    printf("\nCidade 3:\n");
    printf("Código: %c\n", codigo3);
    printf("Nome: %s\n", nome3);
    printf("População: %d\n", populacao3);
    printf("Área: %.2f km²\n", area3);
    printf("PIB: %.2f bilhões\n", pib3);
    printf("Pontos turísticos: %d\n", pontoturis3);

    return 0;
}
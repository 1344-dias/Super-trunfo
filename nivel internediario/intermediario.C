#include <stdio.h>

int main (){

    char estado [20];
    char cidade [20];
    int codigo;
    int populacao;
    float area;
    float pib;
    int pontos;

    printf("\n - cadastro de carta 1 -\n");

    printf("Digite seu estado: ");
    scanf("%s", estado);
    
    printf("Digite a cidade: ");
    scanf("%s", cidade);

    printf("Digite o codigo: ");
    scanf("%d", &codigo);

    printf("Digite a populacao: ");
    scanf("%d", &populacao);

    printf("Digite a area: ");
    scanf("%f", &area);

    printf("Digite o pib: ");
    scanf("%f", &pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos);

    //Calculos

    float densidade1 = populacao / area;
    float pib_per_capita1 = pib / populacao;

    //saida

    printf("\n --- Dados da Carta 1 ---\n");

    printf("Estado: %s\n", estado);
    printf("Cidade: %s\n", cidade);
    printf("Codigo: %d\n", codigo);
    printf("Populacao: %d\n", populacao);
    printf("Area: %.2f\n", area);
    printf("Pib: %.2f\n", pib);

    printf("Densidade1 Populacional: %.2f\n", densidade1);
    printf("pib per capita: %.2f\n", pib_per_capita1);


//carta 2

  printf("\n - cadastro de carta 2 -\n");

    printf("Digite seu estado: ");
    scanf("%s", estado);
    
    printf("Digite a cidade: ");
    scanf("%s", cidade);

    printf("Digite o codigo: ");
    scanf("%d", &codigo);

    printf("Digite a populacao: ");
    scanf("%d", &populacao);

    printf("Digite a area: ");
    scanf("%f", &area);

    printf("Digite o pib: ");
    scanf("%f", &pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos);

    //Calculos

    float densidade2 = populacao / area;
    float pib_per_capita2 = pib / populacao;

    //saida

    printf("\n --- Dados da Carta 2 ---\n");

    printf("Estado: %s\n", estado);
    printf("Cidade: %s\n", cidade);
    printf("Codigo: %d\n", codigo);
    printf("Populacao: %d\n", populacao);
    printf("Area: %.2f\n", area);
    printf("Pib: %.2f\n", pib);

    printf("Densidade2 Populacional: %.2f\n", densidade2);
    printf("Pib per capita: %.2f\n", pib_per_capita2);

//Carta 3

  printf("\n - cadastro de carta 3 -\n");

    printf("Digite seu estado: ");
    scanf("%s", estado);
    
    printf("Digite a cidade: ");
    scanf("%s", cidade);

    printf("Digite o codigo: ");
    scanf("%d", &codigo);

    printf("Digite a populacao: ");
    scanf("%d", &populacao);

    printf("Digite a area: ");
    scanf("%f", &area);

    printf("Digite o pib: ");
    scanf("%f", &pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos);

    //Calculos

    float densidade3 = populacao / area;
    float pib_per_capita3 = pib / populacao;

    //saida

    printf("\n --- Dados da Carta 3 ---\n");

    printf("Estado: %s\n", estado);
    printf("Cidade: %s\n", cidade);
    printf("Codigo: %d\n", codigo);
    printf("Populacao: %d\n", populacao);
    printf("Area: %.2f\n", area);
    printf("Pib: %.2f\n", pib);

   
     printf("Densidade3 Populacional: %.2f\n", densidade3);
    printf("Pib per capita: %.2f\n", pib_per_capita3);

return 0;   

}
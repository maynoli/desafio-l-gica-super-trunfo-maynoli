#include <stdio.h>
#include <stdlib.h>

int main (){

    char estadoA [8]; // Vai aceitar 8 letras de 'A' a 'H'. 
    char codigoA [50];
    char cidadeA [50];
    int populacaoA;
    float areaA, pibA;
    int pontosA;

    char estadoB [8]; // Vai aceitar 8 letras de 'A' a 'H'. 
    char codigoB [50];
    char cidadeB [50];
    int populacaoB;
    float areaB, pibB;
    int pontosB;

    //Codigo abaixo para o usuario saber ter instruções do jogo.
    
    printf("\n");
    printf("=========================\n");
    printf("Bem vindo ao super trunfo\n");
    printf("=========================\n");
    printf("\n");

    printf("Vamos iniciar o cadastro da carta 1\n");
    system("pause");
    printf("Informe o Estado:\n");
    scanf("%s", estadoA);

    printf("Informe a cidade:\n");
    scanf("%s", cidadeA);

    printf("informe o numero de habitantes:\n");
    scanf("%d", &populacaoA);

    printf("Informe a area da cidade:\n");
    scanf("%f", &areaA);

    printf("Informe o pib da cidade:\n");
    scanf("%f", &pibA);

    printf("Informe o numero de pontos turisticos:\n");
    scanf("%d", &pontosA);
    system("cls");

    printf("Vamos iniciar o cadastro da carta 2\n");
    system("pause");
    printf("Informe o Estado:\n");
    scanf("%s", estadoB);

    printf("Informe a cidade:\n");
    scanf("%s", cidadeB);

    printf("informe o numero de habitantes:\n");
    scanf("%d", &populacaoB);

    printf("Informe a area da cidade:\n");
    scanf("%f", &areaB);

    printf("Informe o pib da cidade:\n");
    scanf("%f", &pibB);

    printf("Informe o numero de pontos turisticos:\n");
    scanf("%d", &pontosB);
    system("cls");

    printf("Vamos aos resultados \n");
    system("pause");
    system("cls");

    printf("-------------------------\n");
    printf("Carta 1 \n");
    printf("Estado: %s\n", estadoA);
    printf("Codigo: %s  %s\n", estadoA,"1");
    printf("Nome da Cidade: %s\n", cidadeA);
    printf("Populacao: %d habitantes\n", populacaoA);
    printf("Area: %.2f km\n", areaA);
    printf("PIB: %.2f bilhoes de reais\n", pibA);
    printf("Pontos Turisticos: %d pontos\n", pontosA);
    printf("-------------------------\n");
    printf("\n");
    printf("-------------------------\n");
    printf("Carta 2 \n");
    printf("Estado: %s\n", estadoB);
    printf("Codigo: %s  %s\n", estadoB,"2");
    printf("Populacao: %d habitantes\n", populacaoB);
    printf("Area: %.2f km\n", areaB);
    printf("PIB: %.2f bilhoes de reais\n", pibB);
    printf("Pontos Turisticos: %d pontos\n", pontosB);
    printf("-------------------------\n");

return 0;
}
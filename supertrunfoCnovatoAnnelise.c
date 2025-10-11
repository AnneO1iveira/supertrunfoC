#include <stdio.h>

int main(){
char estado1[3];
char codigoEstado1[4];
char cidade1[50];
int populacao1;
float area1;
float pib1;
int pontosTuristicos1;
float densidadePopulacional1;
float pibPerCapita1;

char estado2[3];
char codigoEstado2[4];
char cidade2[50];
int populacao2;
float area2;
float pib2;
int pontosTuristicos2;
float densidadePopulacional2;
float pibPerCapita2;

printf("Vamos começar com a carta 1!\n");

printf("Digite o Estado: \n");
scanf("%s", &estado1);
printf("Digite o código do Estado: \n");
scanf("%s", &codigoEstado1);
printf("Digite o nome da cidade: \n");
scanf("%s", &cidade1);
printf("Digite a populaçao da cidade: \n");
scanf("%d", &populacao1);
printf("Digite a área da cidade: \n");
scanf("%f", &area1);
printf("Digite o PIB da cidade: \n");
scanf("%f", &pib1);
printf("Digite o número de pontos turísticos da cidade: \n");
scanf("%d", &pontosTuristicos1);

printf("\nAgora, a carta 2!\n");

printf("Digite o Estado: \n");
scanf("%s", &estado2);
printf("Digite o código do Estado: \n");
scanf("%s", &codigoEstado2);
printf("Digite o nome da cidade: \n");
scanf("%s", &cidade2);
printf("Digite a populaçao da cidade: \n");
scanf("%d", &populacao2);
printf("Digite a área da cidade: \n");
scanf("%f", &area2);
printf("Digite o PIB da cidade: \n");
scanf("%F", &pib2);
printf("Digite o número de pontos turísticos da cidade: \n");
scanf("%d", &pontosTuristicos2);

//Calculando Densidade Populacional e PIB Per Capita
densidadePopulacional1 = populacao1 / area1;
densidadePopulacional2 = populacao2 / area2;
pibPerCapita1 = pib1 / populacao1;
pibPerCapita2 = pib2 / populacao2;

//Exibindo os resultados
printf("\nCarta 1\nEstado: %s\nCódigo: %s\nNome da cidade: %s\nPopulaçao: %d\nÁrea: %.2f km²\nPIB: %.2f bilhões de reais\nNúmero de pontos turísticos: %d\nDensidade Populacional: %.2f hab/km²\nPIB Per Capita: %.2f reais \n", estado1, codigoEstado1, cidade1, populacao1, area1, pib1, pontosTuristicos1, densidadePopulacional1, pibPerCapita1);
printf("\nCarta 2\nEstado: %s\nCódigo: %s\nNome da cidade: %s\nPopulaçao: %d\nÁrea: %.2f km²\nPIB: %.2f bilhões de reais\nNúmero de pontos turísticos: %d\nDensidade Populacional: %.2f hab/km²\nPIB Per Capita: %.2f reais \n", estado2, codigoEstado2, cidade2, populacao2, area2, pib2, pontosTuristicos2, densidadePopulacional2, pibPerCapita2);
}

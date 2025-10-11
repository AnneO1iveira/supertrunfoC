#include <stdio.h>

int main(){
char estado1[3];
char codigoEstado1[4];
char cidade1[50];
unsigned long int populacao1;
float area1;
float pib1;
int pontosTuristicos1;
float densidadePopulacional1;
float pibPerCapita1;

char estado2[3];
char codigoEstado2[4];
char cidade2[50];
unsigned long int populacao2;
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

// Calculando Super Poder
float superPoder1 = populacao1 + area1 + pib1 + pontosTuristicos1 + pibPerCapita1 - densidadePopulacional1;
float superPoder2 = populacao2 + area2 + pib2 + pontosTuristicos2 + pibPerCapita2 - densidadePopulacional2;

//Exibindo as cartas
printf("\nCarta 1\nEstado: %s\nCódigo: %s\nNome da cidade: %s\nPopulaçao: %d\nÁrea: %.2f km²\nPIB: %.2f bilhões de reais\nNúmero de pontos turísticos: %d\nDensidade Populacional: %.2f hab/km²\nPIB Per Capita: %.2f reais \nSuper Poder: %.2f\n", estado1, codigoEstado1, cidade1, populacao1, area1, pib1, pontosTuristicos1, densidadePopulacional1, pibPerCapita1, superPoder1);
printf("\nCarta 2\nEstado: %s\nCódigo: %s\nNome da cidade: %s\nPopulaçao: %d\nÁrea: %.2f km²\nPIB: %.2f bilhões de reais\nNúmero de pontos turísticos: %d\nDensidade Populacional: %.2f hab/km²\nPIB Per Capita: %.2f reais \nSuper Poder: %.2f\n", estado2, codigoEstado2, cidade2, populacao2, area2, pib2, pontosTuristicos2, densidadePopulacional2, pibPerCapita2, superPoder2);

// Comparando atributos
int resultPopulacao = 0;
int resultArea = 0;
int resultPib = 0;
int resultPontos = 0;
int resultDensidade = 0;
int resultPibPerCapita = 0;
int resultSuperPoder = 0;

printf("\nComparação de Cartas: \n");
if (populacao1 > populacao2){
    resultPopulacao = 1;
SP    printf("População: Carta 1 venceu (%i)\n", resultPopulacao);
} else {
    printf("População: Carta 2 venceu (%i)\n", resultPopulacao);
}
if (area1 > area2){
    resultArea = 1;
    printf("Área: Carta 1 venceu (%i)\n", resultArea);
} else {
    printf("Área: Carta 2 venceu (%i)\n", resultArea);
}
if (pib1 > pib2){
    resultPib = 1;
    printf("PIB: Carta 1 venceu (%i)\n", resultPib);
} else {
    printf("PIB: Carta 2 venceu (%i)\n", resultPib);
}
if (pontosTuristicos1 > pontosTuristicos2){
    resultPontos = 1;
    printf("Pontos Turísticos: Carta 1 venceu (%i)\n", resultPontos);
} else {
    printf("Pontos Turísticos: Carta 2 venceu (%i)\n", resultPontos);
}
if (densidadePopulacional1 < densidadePopulacional2){
    resultDensidade = 1;
    printf("Densidade Populacional: Carta 1 venceu (%i)\n", resultDensidade);
} else {
    printf("Densidade Populacional: Carta 2 venceu (%i)\n", resultDensidade);
}
if (pibPerCapita1 > pibPerCapita2){
    resultPibPerCapita = 1;
    printf("PIB Per Capita: Carta 1 venceu (%i)\n", resultPibPerCapita);
} else {
    printf("PIB Per Capita: Carta 2 venceu (%i)\n", resultPibPerCapita);
}
if (superPoder1 > superPoder2) {
    resultSuperPoder = 1;
    printf("Super Poder: Carta 1 venceu (%i)\n", resultSuperPoder);
} else {
    printf("Super Poder: Carta 2 venceu (%i)\n", resultSuperPoder);
}
}


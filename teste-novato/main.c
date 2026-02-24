#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_CARTAS 27

typedef struct {
    char estado[3];
    char codigo[4];
    char capital[30];
    long long populacao;
    float area;
    float pib; // em bilhões
} Carta;

int main() {

    Carta cartas[MAX_CARTAS] = {

        {"AC","A01","Rio Branco", 830000, 164123.0, 21.0},
        {"AL","A02","Maceió", 3120000, 27843.0, 63.0},
        {"AP","A03","Macapá", 750000, 142828.0, 20.0},
        {"AM","A04","Manaus", 3940000, 1559168.0, 145.0},
        {"BA","A05","Salvador", 14800000, 564733.0, 352.0},
        {"CE","A06","Fortaleza", 8790000, 148894.0, 194.0},
        {"DF","A07","Brasília", 2810000, 5760.0, 286.0},
        {"ES","A08","Vitória", 4100000, 46095.0, 186.0},
        {"GO","A09","Goiânia", 7050000, 340086.0, 269.0},
        {"MA","A10","São Luís", 6770000, 331983.0, 124.0},
        {"MT","A11","Cuiabá", 3650000, 903207.0, 233.0},
        {"MS","A12","Campo Grande", 2750000, 357145.0, 166.0},
        {"MG","A13","Belo Horizonte", 20500000, 586528.0, 857.0},
        {"PA","A14","Belém", 8110000, 1247689.0, 215.0},
        {"PB","A15","João Pessoa", 4050000, 56467.0, 81.0},
        {"PR","A16","Curitiba", 11400000, 199315.0, 614.0},
        {"PE","A17","Recife", 9050000, 98312.0, 220.0},
        {"PI","A18","Teresina", 3270000, 251616.0, 64.0},
        {"RJ","A19","Rio de Janeiro", 16000000, 43750.0, 949.0},
        {"RN","A20","Natal", 3300000, 52811.0, 78.0},
        {"RS","A21","Porto Alegre", 10800000, 281707.0, 582.0},
        {"RO","A22","Porto Velho", 1580000, 237576.0, 56.0},
        {"RR","A23","Boa Vista", 650000, 224301.0, 18.0},
        {"SC","A24","Florianópolis", 7600000, 95736.0, 428.0},
        {"SP","A25","São Paulo", 44400000, 248222.0, 2719.0},
        {"SE","A26","Aracaju", 2210000, 21918.0, 51.0},
        {"TO","A27","Palmas", 1600000, 277720.0, 57.0}

    };

    printf("===== SUPER TRUNFO - ESTADOS DO BRASIL =====\n\n");

    for(int i = 0; i < MAX_CARTAS; i++) {

        printf("Carta: %s\n", cartas[i].codigo);
        printf("Estado: %s\n", cartas[i].estado);
        printf("Capital: %s\n", cartas[i].capital);
        printf("População: %lld\n", cartas[i].populacao);
        printf("Área: %.2f km²\n", cartas[i].area);
        printf("PIB: %.2f bilhões R$\n", cartas[i].pib);
        printf("-----------------------------------\n");
    }

  /// Código com Sorteio Automático

    srand(time(NULL));

int carta1 = rand() % MAX_CARTAS;
int carta2;

do {
    carta2 = rand() % MAX_CARTAS;
} while(carta2 == carta1);


///// Mostrar as cartas sorteadas

printf("===== CARTA 1 SORTEADA =====\n");
printf("Código: %s\n", cartas[carta1].codigo);
printf("Estado: %s\n", cartas[carta1].estado);
printf("Capital: %s\n", cartas[carta1].capital);
printf("População: %lld\n", cartas[carta1].populacao);
printf("PIB: %.2f bilhões\n", cartas[carta1].pib);
printf("\n");

printf("===== CARTA 2 SORTEADA =====\n");
printf("Código: %s\n", cartas[carta2].codigo);
printf("Estado: %s\n", cartas[carta2].estado);
printf("Capital: %s\n", cartas[carta2].capital);
printf("População: %lld\n", cartas[carta2].populacao);
printf("PIB: %.2f bilhões\n", cartas[carta2].pib);


int escolha;

printf("\nEscolha o atributo para competir:\n");
printf("1 - População\n");
printf("2 - Área\n");
printf("3 - PIB\n");
printf("Opção: ");
scanf("%d", &escolha);

printf("\n===== RESULTADO =====\n");

switch(escolha) {

    case 1:
        if(cartas[carta1].populacao > cartas[carta2].populacao)
            printf("🎉 Jogador venceu por População!\n");
        else if(cartas[carta1].populacao < cartas[carta2].populacao)
            printf("🤖 Máquina venceu por População!\n");
        else
            printf("Empate!\n");
        break;

    case 2:
        if(cartas[carta1].area > cartas[carta2].area)
            printf("🎉 Jogador venceu por Área!\n");
        else if(cartas[carta1].area < cartas[carta2].area)
            printf("🤖 Máquina venceu por Área!\n");
        else
            printf("Empate!\n");
        break;

    case 3:
        if(cartas[carta1].pib > cartas[carta2].pib)
            printf("🎉 Jogador venceu por PIB!\n");
        else if(cartas[carta1].pib < cartas[carta2].pib)
            printf("🤖 Máquina venceu por PIB!\n");
        else
            printf("Empate!\n");
        break;

    default:
        printf("Opção inválida!\n");
}
return 0;
}
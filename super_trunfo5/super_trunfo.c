#include <stdio.h>

int main()
{
    // variaveis 'A' e 'B'
    char estado_1[5];
    char estado_2[5];
    char codigo_1[20], codigo_2[20];
    char cidade_1[20], cidade_2[20];
    unsigned long int populacao_1, populacao_2;
    float area_1, area_2;
    float pib_1, pib_2;
    int pontosTuristicos_1, pontosTuristicos_2;
    float densidade_A, densidade_B;
    float pibcapita_A, pibcapita_B;
    float superPoder_A, superPoder_B;
    int vencedor;
    int escolha;

    // Escaneamento das cartas

    printf("Olá :), Nesta primeira versão do jogo do SUPER TRUNFO, queremos que você cadastre duas cartas\n");
    printf("OBS: Em caso de nome composto use 'underline(_)' ao inves de espaço!\n");
    printf("Digite o 'nome' do Estado da 1ª carta:\n");
    scanf("%S", estado_1);
    printf("Digite o codigo da 1ª carta:\n");
    scanf("%s", codigo_1);
    printf("Digite o nome da cidade da 1ª carta:\n");
    scanf("%s", cidade_1);
    printf("Digite o número de habitantes da cidade 1ª carta:\n");
    scanf("%lu", &populacao_1);
    printf("digite a área em Km² da cidade 1ª carta:\n");
    scanf("%f", &area_1);
    printf("Digite o PIB em bilhões de reais da cidade da 1ª carta:\n");
    scanf("%f", &pib_1);
    printf("Digite o número de pontos turísticos na cidade da 1ª carta:\n");
    scanf("%d", &pontosTuristicos_1);

    printf("\nDigite o 'nome' do Estado da 2ª carta:\n");
    scanf("%s", estado_2);
    printf("Digite o codigo da 2ª carta:\n");
    scanf("%s", codigo_2);
    printf("Digite o nome da cidade da 2ª carta:\n");
    scanf("%s", cidade_2);
    printf("Digite o número de habitantes da cidade da 2ª carta:\n");
    scanf("%lu", &populacao_2);
    printf("digite a área em Km² da cidade da 2ª carta:\n");
    scanf("%f", &area_2);
    printf("Digite o PIB em bilhões de reais da cidade da 2ª carta:\n");
    scanf("%f", &pib_2);
    printf("E por ultimo, digite o número de pontos turísticos na cidade da 2ª carta\n");
    scanf("%d", &pontosTuristicos_2);

    // Calculos adicionais

    densidade_A = (float)populacao_1 / area_1;
    densidade_B = (float)populacao_2 / area_2;
    pibcapita_A = (pib_1 * 10000000) / (float)(populacao_1 / 100);
    pibcapita_B = (pib_2 * 10000000) / (float)(populacao_2 / 100);
    superPoder_A = (float)(populacao_1 + pontosTuristicos_1) + (area_1 + pib_1 + pibcapita_A) - densidade_A;
    superPoder_B = (float)(populacao_2 + pontosTuristicos_2) + (area_2 + pib_2 + pibcapita_B) - densidade_B;

    printf("\npronto!, já escaneamos as duas cartas, agora retornaremos os dados de ambas as cartas\n");

    // Exibição das cartas
    printf("\n1º carta\n");
    printf("Estado: %s\n", estado_1);
    printf("Código: %s\n", codigo_1);
    printf("Nome da cidade: %s\n", cidade_1);
    printf("População: %lu\n", populacao_1);
    printf("Área: %.2f Km²\n", area_1);
    printf("PIB:%.2f bilhoes de reais\n", pib_1);
    printf("Número de pontos turisticos: %d\n", pontosTuristicos_1);
    printf("Densidade populacional: %.2f hab/km²\n", densidade_A);
    printf("PIB per Capita: %.2f reais\n", pibcapita_A);
    printf("Super Poder: %.2f\n", superPoder_A);

    printf("\n2º carta\n");
    printf("Estado: %s\n", estado_2);
    printf("Código: %s\n", codigo_2);
    printf("Nome da cidade: %s\n", cidade_2);
    printf("População: %lu\n", populacao_2);
    printf("Área: %.2f Km²\n", area_2);
    printf("PIB:%.2f bilhões de reais\n", pib_2);
    printf("Número de pontos turisticos: %d\n", pontosTuristicos_1);
    printf("Densidade populacional: %.2f hab/km²\n", densidade_B);
    printf("PIB per Capita: %.2f reais\n", pibcapita_B);
    printf("Super Poder: %.2f\n", superPoder_B);

    // Comparação das cartas e escolha
    printf("\nescolha qual atributo você quer comparar\n");
    printf("1.População\n");
    printf("2.Área\n");
    printf("3.PIB\n");
    printf("4.Pontos turicos\n");
    printf("5.Densidade populacional\n");
    printf("6.PIB per Capita\n");
    printf("7.Super Poder\n");
    printf("Escolha: ");
    scanf("%d", &escolha);

    switch (escolha)
    {
    case 1:
        if (populacao_1 > populacao_2)
        {
            printf("\n(populacao_1 > populacao_2)\n");
            printf("População: Carta %s vence\n", estado_1);
        }
        else if (populacao_1 < populacao_2)
        {
            printf("\n(populacao_1 < populacao_2)\n");
            printf("População: Carta %s vence\n", estado_2);
        }
        else
        {
            printf("populacao_1 = populacao_2");
            printf("Houve um empate");
        }

        break;

    case 2:
        if (area_1 > area_2)
        {
            printf("\n(area_1 > area_2)\n");
            printf("Área: Carta %s vence\n", estado_1);
        }
        else if (area_1 < area_2)
        {
            printf("\n(area_1 < area_2)\n");
            printf("Área: Carta %s vence\n", estado_2);
        }
        else
        {
            printf("area_1 = area_2");
            printf("Houve um empate");
        }
        break;

    case 3:
        if (pib_1 > pib_2)
        {
            printf("\n(pib_1 > pib_2)\n");
            printf("PIB: Carta %s vence\n", estado_1);
        }
        else if (pib_1 < pib_2)
        {
            printf("\n(pib_1 < pib_2)\n");
            printf("PIB: Carta %s vence\n", estado_2);
        }
        else
        {
            printf("pib_1 = pib_2");
            printf("Houve um empate");
        }
        break;

    case 4:
        if (pontosTuristicos_1 > pontosTuristicos_2)
        {
            printf("\n(pontosTuristicos_1 > pontosTuristicos_2)\n");
            printf("Pontos turísticos: Carta %s vence\n", estado_1);
        }
        else if(pontosTuristicos_1 < pontosTuristicos_2)
        {
            printf("\n(pontosTuristicos_1 < pontosTuristicos_2)\n");
            printf("Pontos turísticos: Carta %s vence\n", estado_2);
        }
        else
        {
            printf("pontosTuristicos_1 < pontosTuristicos_2");
            printf("Houve um empate");
        }
        break;

    case 5:
        if (densidade_A < densidade_B)
        {
            printf("\n(densidade_A < densidade_B)\n");
            printf("Densidade populacional: Carta %s vence\n", estado_1);
        }
        else if (densidade_A > densidade_B)
        {
            printf("\n(densidade_A > densidade_B)\n");
            printf("Densidade populacional: Carta %s vence\n", estado_2);
        }
        else
        {
            printf("densidade_A = densidade_B");
            printf("Houve um empate");
        }
        break;

    case 6:
        if (pibcapita_A > pibcapita_B)
        {
            printf("\n(pibcapita_A > pibcapita_B)\n");
            printf("PIB per Capita: Carta %s vence\n", estado_1);
        }
        else if(pibcapita_A < pibcapita_B)
        {
            printf("\n(pibcapita_A < pibcapita_B)\n");
            printf("PIB per Capita: Carta %s vence\n", estado_2);
        }
        else
        {
            printf("pibcapita_A = pibcapita_B");
            printf("Houve um empate");
        }
        break;

    case 7:
        if (superPoder_A > superPoder_B)
        {
            printf("\n(superPoder_A > superPoder_B)\n");
            printf("Super poder: Carta %s vence\n", estado_1);
        }
        else if(superPoder_A < superPoder_B)
        {
            printf("\n(superPoder_A < superPoder_B)\n");
            printf("Super poder: Carta %s vence\n", estado_2);
        }
        else
        {
            printf("pibcapita_A = pibcapita_B");
            printf("Houve um empate");
        }
        break;

    default:
        printf("\nOpção invalida\n");
        break;
    }
    return 0;
}
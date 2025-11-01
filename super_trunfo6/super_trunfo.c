#include <stdio.h>

int main()
{
    // variaveis 'A' e 'B'
    char estado_1[5], estado_2[5];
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
    int escolha_carta;
    int escolha_1, escolha_2;
    int carta_1, carta_2;

    // Atribuição de valores para as cartas

    // Carta 1

    estado_1[5] = 'A';
    codigo_1[20] = 'A01';
    cidade_1[20] = 'São Paulo';
    populacao_1 = 12325000;
    area_1 = 1521.11;
    pib_1 = 699.28;
    pontosTuristicos_1 = 50;
    carta_1 = 0;

    // Carta 2
    estado_2[5] = 'B';
    codigo_2[20] = 'B02';
    estado_2[20] = 'Rio de Janeiro';
    populacao_2 = 6748000;
    area_2 = 1200.25;
    pib_2 = 300.50;
    pontosTuristicos_2 = 30;
    carta_2 = 0;

    // Calculos adicionais

    densidade_A = (float)populacao_1 / area_1;
    densidade_B = (float)populacao_2 / area_2;
    pibcapita_A = (pib_1 * 10000000) / (float)(populacao_1 / 100);
    pibcapita_B = (pib_2 * 10000000) / (float)(populacao_2 / 100);
    superPoder_A = (float)(populacao_1 + pontosTuristicos_1) + (area_1 + pib_1 + pibcapita_A) - densidade_A;
    superPoder_B = (float)(populacao_2 + pontosTuristicos_2) + (area_2 + pib_2 + pibcapita_B) - densidade_B;
    
    //escolha das cartas

    printf("Olá :), Nesta versão do jogo do SUPER TRUNFO, queremos que você escolha uma das cartas abaixo\n");

    printf("1.Carta A\n");
    printf("2.Carta B\n");
    printf("Escolha uma carta(1 ou 2)");
    scanf("%d", &escolha_carta);

    // Exibição das cartas
    printf("Imformações da carta escolhida: \n");

    if (escolha_carta == 1)
    {

        printf("\nCarta A\n");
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
    }
    else if (escolha_carta == 2)
    {
        printf("\nCarta B\n");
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
    }
    else
    {
        printf("Opção invalida");
        return 0;
    }
    // Comparação das cartas e escolha
    printf("Agora que voce já escolheu sua carta\n");
    printf("\nEscolha qual atributo você quer comparar\n");

    printf("1.População\n");
    printf("2.Área\n");
    printf("3.PIB\n");
    printf("4.Pontos turicos\n");
    printf("5.Densidade populacional\n");
    printf("6.PIB per Capita\n");
    printf("7.Super Poder\n");
    printf("Escolha: ");
    scanf("%d", &escolha_1);

    switch (escolha_1)
    {
    case 1:
        if (populacao_1 > populacao_2)
        {
            printf("\n(populacao_1(%d) > populacao_2(%d))\n");
            printf("População: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (populacao_1 < populacao_2)
        {
            printf("\n(populacao_1(%d) < populacao_2)(%d)\n");
            printf("População: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(area_1(%d) > area_2(%d))\n");
            printf("Área: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (area_1 < area_2)
        {
            printf("\n(area_1(%d) < area_2(%d))\n");
            printf("Área: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(pib_1(%d) > pib_2(%d))\n");
            printf("PIB: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (pib_1 < pib_2)
        {
            printf("\n(pib_1(%d) < pib_2(%d))\n");
            printf("PIB: Carta %s vence\n", estado_2);
            carta_2 += 1;
        }
        else
        {
            printf("pib_1(%d) = pib_2(%d)");
            printf("Houve um empate");
        }
        break;

    case 4:
        if (pontosTuristicos_1 > pontosTuristicos_2)
        {
            printf("\n(pontosTuristicos_1(%d) > pontosTuristicos_2(%d))\n");
            printf("Pontos turísticos: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (pontosTuristicos_1 < pontosTuristicos_2)
        {
            printf("\n(pontosTuristicos_1(%d) < pontosTuristicos_2(%d))\n");
            printf("Pontos turísticos: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(densidade_A(%d) < densidade_B(%d))\n");
            printf("Densidade populacional: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (densidade_A > densidade_B)
        {
            printf("\n(densidade_A(%d) > densidade_B(%d))\n");
            printf("Densidade populacional: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(pibcapita_A(%d) > pibcapita_B(%d))\n");
            printf("PIB per Capita: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (pibcapita_A < pibcapita_B)
        {
            printf("\n(pibcapita_A(%d) < pibcapita_B(%d))\n");
            printf("PIB per Capita: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(superPoder_A(%d) > superPoder_B(%d))\n");
            printf("Super poder: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (superPoder_A < superPoder_B)
        {
            printf("\n(superPoder_A(%d) < superPoder_B(%d))\n");
            printf("Super poder: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
    printf("Agora que voce já escolheu o primeiro atributo\n");
    printf("\nEscolha o segundo atributo que você quer comparar\n");

    printf("1.População\n");
    printf("2.Área\n");
    printf("3.PIB\n");
    printf("4.Pontos turicos\n");
    printf("5.Densidade populacional\n");
    printf("6.PIB per Capita\n");
    printf("7.Super Poder\n");
    printf("Escolha: ");
    scanf("%d", &escolha_2);
    if (escolha_1 = escolha_2)
    {
        printf("Você já escolheu esse atributo, escolha outro\n");
        printf("Escolha: ");
        scanf("%d", &escolha_2);
    }

    switch (escolha_2)
    {
    case 1:
        if (populacao_1 > populacao_2)
        {
            printf("\n(populacao_1(%d) > populacao_2(%d))\n");
            printf("População: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (populacao_1 < populacao_2)
        {
            printf("\n(populacao_1(%d) < populacao_2)(%d)\n");
            printf("População: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(area_1(%d) > area_2(%d))\n");
            printf("Área: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (area_1 < area_2)
        {
            printf("\n(area_1(%d) < area_2(%d))\n");
            printf("Área: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(pib_1(%d) > pib_2(%d))\n");
            printf("PIB: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (pib_1 < pib_2)
        {
            printf("\n(pib_1(%d) < pib_2(%d))\n");
            printf("PIB: Carta %s vence\n", estado_2);
            carta_2 += 1;
        }
        else
        {
            printf("pib_1(%d) = pib_2(%d)");
            printf("Houve um empate");
        }
        break;

    case 4:
        if (pontosTuristicos_1 > pontosTuristicos_2)
        {
            printf("\n(pontosTuristicos_1(%d) > pontosTuristicos_2(%d))\n");
            printf("Pontos turísticos: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (pontosTuristicos_1 < pontosTuristicos_2)
        {
            printf("\n(pontosTuristicos_1(%d) < pontosTuristicos_2(%d))\n");
            printf("Pontos turísticos: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(densidade_A(%d) < densidade_B(%d))\n");
            printf("Densidade populacional: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (densidade_A > densidade_B)
        {
            printf("\n(densidade_A(%d) > densidade_B(%d))\n");
            printf("Densidade populacional: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(pibcapita_A(%d) > pibcapita_B(%d))\n");
            printf("PIB per Capita: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (pibcapita_A < pibcapita_B)
        {
            printf("\n(pibcapita_A(%d) < pibcapita_B(%d))\n");
            printf("PIB per Capita: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
            printf("\n(superPoder_A(%d) > superPoder_B(%d))\n");
            printf("Super poder: Carta %s vence\n", estado_1);
            carta_1 += 1;
        }
        else if (superPoder_A < superPoder_B)
        {
            printf("\n(superPoder_A(%d) < superPoder_B(%d))\n");
            printf("Super poder: Carta %s vence\n", estado_2);
            carta_2 += 1;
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
    
    //Resultado

    if (escolha_carta == 1)
    {
        if (carta_1 > carta_2)
        {
            printf("Voce venceu com %d pontos de diferença, parabens", (carta_1 - carta_2));
        }
        else if (carta_1 < carta_2)
        {
            printf("Voce perdeu com %d pontos de diferença, parabens", (carta_2 - carta_1));
        }
        else
        {
            printf("Houve um empate!");
        }
    }
    else
    {
        if (carta_2 > carta_1)
        {
            printf("Voce venceu com %d pontos de diferença, parabens", (carta_2 - carta_1));
        }

        else if (carta_2 < carta_1)
        {
            printf("Voce perdeu com %d pontos de diferença, parabens", (carta_1 - carta_2));
        }
        else
        {
            printf("Houve um empate!");
        }
    }
    printf("Obrigado por jogar;)");

    return 0;
}
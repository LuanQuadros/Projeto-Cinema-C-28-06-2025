#include <stdio.h>
#define LIN 10
#define COL 10

int main()
{
    float cheia, meia, vcheia = 0, vmeia = 0;
    int tipo, fileira, lugar;
    int cadeira[LIN][COL];
    int concluido = 0;
    int tcadeiras = LIN * COL, tcheia = 0, tmeia = 0;
    int i, j;

    printf("\nInsira o valor da meia entrada: ");
    scanf("%f", &meia);

    printf("\nInsira o valor da entrada cheia: ");
    scanf("%f", &cheia);

    // Inicializa matriz de cadeiras
    for (fileira = 0; fileira < LIN; fileira++) {
        for (lugar = 0; lugar < COL; lugar++) {
            cadeira[fileira][lugar] = 0;
        }
    }

    // Loop de vendas
    while (tcadeiras > 0) {
        printf("\nInsira o tipo de ingresso (1=cheia, 2=meia, 3=encerrar): ");
        scanf("%d", &tipo);

        if (tipo == 3) break;
        if (tipo != 1 && tipo != 2) {
            printf("Esse tipo nao existe\n");
            continue;
        }

        if (tipo == 1) {
            tcheia++;
            vcheia += cheia;
        } else {
            tmeia++;
            vmeia += meia;
        }

        concluido = 0;
        while (concluido == 0) {
            printf("Escolha a fileira (0 a %d): ", LIN - 1);
            scanf("%d", &fileira);
            printf("Escolha o lugar (0 a %d): ", COL - 1);
            scanf("%d", &lugar);

            if (fileira < 0 || fileira >= LIN || lugar < 0 || lugar >= COL) {
                printf("Posicao invalida!\n");
                continue;
            }

            if (cadeira[fileira][lugar] == 1) {
                printf("Cadeira ocupada\n");
                continue;
            }

            cadeira[fileira][lugar] = 1;
            concluido = 1;
            tcadeiras--;
        }

        printf("\nNumero de cadeiras livres: %d\n", tcadeiras);
        printf("Cadeiras cheias vendidas: %d | Valor: R$%.2f\n", tcheia, vcheia);
        printf("Cadeiras meias vendidas: %d | Valor: R$%.2f\n", tmeia, vmeia);

        printf("\nMAPA:\n");
        for (i = 0; i < LIN; i++) {
            for (j = 0; j < COL; j++) {
                printf("%s\t", cadeira[i][j] ? "[x]" : "[ ]");
            }
            printf("\n");
        }
    }

    printf("\nPrograma encerrado!\n");
    return 0;
}


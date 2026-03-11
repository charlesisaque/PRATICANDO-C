#include <stdio.h>

int main() {
    float av1, av2, av3, media;

    printf("Digite a nota da AV1: ");
    scanf("%f", &av1);

    printf("Digite a nota da AV2: ");
    scanf("%f", &av2);

    media = (av1 + av2) / 2;

    if (media >= 6) {
        printf("Media: %.2f\n", media);
        printf("Aprovado direto!\n");
    } 
    else {
        if (av2 < 4) {
            printf("Media: %.2f\n", media);
            printf("Reprovado! Nota da AV2 menor que 4, nao pode fazer AV3.\n");
        } 
        else {
            printf("Media: %.2f\n", media);
            printf("Precisa fazer AV3.\n");

            printf("Digite a nota da AV3: ");
            scanf("%f", &av3);

            if (av3 >= 6) {
                printf("Aprovado na AV3!\n");
            } else {
                printf("Reprovado.\n");
            }
        }
    }

    return 0;
}
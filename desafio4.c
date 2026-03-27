#include <stdio.h>

int main(void) { 

    float notas[5]; 
    float soma = 0, media = 0, maior = 0, menor = 0;
    int i;

    for (i = 0; i < 4; i++) {
        printf("Digite a nota %d: ", i + 1);
        scanf("%f", &notas[i]); 
        soma = soma + notas[i];
    }

    media = soma / 4;
    maior = notas[0];
    menor = notas[0];

    for (i = 1; i < 4; i++) {
        
        if (notas[i] > maior) {
            maior = notas[i]; 
        }
        
        if (notas[i] < menor) {
            menor = notas[i]; 
        }
    }

    printf("\n--- Resultados ---\n");
    printf("Media final: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);

    return 0; 
}


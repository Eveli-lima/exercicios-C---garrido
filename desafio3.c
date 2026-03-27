#include <stdio.h>

void verificarParImpar(int n) {
    
    int resto = n % 2;

    if (resto == 0) {
        printf("O numero e par.\n");
    } else {
        printf("O numero e impar.\n");
    }
}

int main(void) {
    int numero;

    while (1) {
        printf("Digite um numero inteiro e positivo: ");
        scanf("%d", &numero); 

        if (numero >= 0) { 
            break; 
        }
        
        printf("Numero invalido. Tente novamente.\n");
    }

    verificarParImpar(numero);

    return 0; 
}


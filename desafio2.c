#include <stdio.h>
#include <time.h>

int main(void) {
    time_t tempo_atual;
    struct tm *data_futura;

    if (time(&tempo_atual) == (time_t)(-1)) {
        
        printf("Erro ao ler o relógio do sistema\n");
        return 1; 
    }

    tempo_atual = tempo_atual + 172800;

    data_futura = localtime(&tempo_atual);

    printf("Data daqui a dois dias: %02d/%02d/%d\n", 
           data_futura->tm_mday, 
           data_futura->tm_mon + 1, 
           data_futura->tm_year + 1900);

    return 0;
}
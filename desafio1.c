#include <stdio.h>
#include <time.h>

int main(void) {
    time_t tempo_atual;
    time(&tempo_atual);

    struct tm *data_local;
    data_local = localtime(&tempo_atual);
    
    printf("Data atual: %02d/%02d/%d\n",
        data_local->tm_mday,
        data_local->tm_mon + 1,
        data_local->tm_year + 1900);

    return 0;
}

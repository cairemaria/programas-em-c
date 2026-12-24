#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int horas = time(NULL);
    int minutos = 30;
    int segundos = 45;




    printf("Hora Atual: %d:%d:%d\n", horas, minutos, segundos);

    return 0;


}
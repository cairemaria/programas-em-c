#include <stdio.h>

int main(){
double celsius = 0, fahrenheit = 0;

    printf(" Quantos Graus Celsius gostarias converter em Fahrenheit?:");
    if (scanf("%lf", &celsius) != 1){

        printf("Valor Incorrecto\n");

    }

    fahrenheit = ((celsius * 9) / 5 ) + 32;

    printf("%1.f°C equivale a %1.f°F\n", celsius, fahrenheit);
    return 0;


}
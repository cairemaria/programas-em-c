#include <stdio.h>

int main (){
double valor = 0, iva = 0, valorAtual;

    printf("Digite o valor a calcular o IVA de 23:");
    if(scanf("%lf", &valor) != 1){

        printf("Valor Incorrecto!!\n");
        return 1;

}

    iva = valor * 0.23;
    valorAtual = valor + iva;
    
    printf("O iva de %.2f e: %.2f\n", valor, iva);

    printf("O valor atual com IVA acrescentado e: %2.f\n", valorAtual);
    return 0;

}


#include <stdio.h>

int main(){

    int n1, n2, troca;

    

    printf("Digite o primeiro numero:");
    if(scanf("%d", &n1) != 1){

        printf("Valor Invalido!!");
        return 1;
    }


    printf("Digite o segundo numero:");
    if(scanf("%d", &n2) != 1){

        printf("Valor Invalido!!");
        return 1;
    }


    troca = n1;
    n1 = n2;

    printf("Primeiro trocou por: %d\n", n1);

    printf("Segundo trocou por: %d\n", troca);

    return 0;



}
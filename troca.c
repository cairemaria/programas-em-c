#include <stdio.h>

int main(){

    int n1, n2, n3;

    printf("Digite o priemrio n: ");
    if(scanf("%d", &n1) != 1){

        printf("Valor Invalido!!\n");
        return 1;
    }


    printf("Digite o segundo n: ");
    if(scanf("%d", &n2) != 1){

        printf("Valor Invalido!!\n");
        return 1;
    }


    printf("Digite o terceito n: ");
    if(scanf("%d", &n3) != 1){

        printf("Valor Invalido!!\n");
        return 1;
    }


     if(n1 > n2 && n1 > n3){

        printf("O maior e: %d\n", n1);
    
    }else if(n2 > n1 && n2 > n3){

        printf("O maior e: %d\n", n2);

    }else if(n3 > n1 && n3 > n2){

        printf("O maior numero e: %d\n", n3);
    }

    return 0;

}
#include <stdio.h>

int main(){

    int num, result;

    printf("Que numero gostarias saber se e: PAR ou IMPAR: ");
    if(scanf("%d", &num) != 1){

        printf("Valor Invalido!!\n");
        return 1;
    }


    result = num % 2;
    
    if ( result == 0 ){

        printf("Numero %d PAR\n", num);

    result = num % 2;    

    }else if ( result == 1 ){

        printf("Numero %d IMPAR\n", num);    

    }

    return 0;

}
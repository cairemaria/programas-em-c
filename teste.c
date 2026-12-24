#include <stdio.h>

int main(){
int n1, n2, rst, rt;

     printf("Digite o primeiro n: ");
    if(scanf("%d", &n1) != 1){

        printf("Valor Incorrecto!!\n");

        return 1;

    }


     printf("Digite o segundo n: ");
    if(scanf("%d", &n2) != 1){

        printf("Valor Incorrecto!!\n");

        return 1;

}

    rst = n1 / n2;
    rt = n1 % n2;

    printf("result: %d\n", rst);

    printf("result: %d\n", rt);

    return 0;

}

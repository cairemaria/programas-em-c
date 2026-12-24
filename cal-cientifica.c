#include <stdio.h>

int main(){

    int n1, n2, result, opcao;
    double div;


    printf("Digite o primeiro numero: ");
    if(scanf("%d", &n1) != 1){

        printf("Valor Invalido!!\n");

        return 1;

    }



    printf("Digite o segundo numero: ");
    if(scanf("%d", &n2) != 1){

        printf("Valor Invalido!!\n");

        return 1;

    }

    printf("\nEscolha uma operacao:\n");
    printf("1 - Soma\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao\n");


    printf("OPCAO: ");
    scanf("%d", &opcao);


    switch(opcao){

        case 1:

        result = n1 + n2;

        printf("%d + %d = %d\n", n1, n2, result);

        break;

        case 2: 

        result = n1 - n2;

        printf("%d - %d = %d\n", n1, n2, result);

        break;

        case 3:

        result = n1 * n2;

        printf("%d x %d = %d\n",n1 ,n2 ,result);

        break;

        case 4:

        if(n2 == 0){

            printf("Erro %d nao e divisivel\n", n2);

        }else{

            div = (double) n1 / n2;

            printf("%d / %d = %.2f\n", n1, n2, div);
        }

        break;

        default: 

        printf("Opcao Invalida!!");

    }

    return 0;

}
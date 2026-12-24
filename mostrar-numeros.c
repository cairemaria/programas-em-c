#include  <stdio.h>

int main(void){
int n1 = 0;
int n2 = 0;
int soma, sub, prod;


    printf(" Digite o priemrio numero:");
    if(scanf("%d", &n1)  != 1){

        printf("Valor incorrecto!!\n");
        return 1;
    }
    printf("Digite o segundo numero:"); 
    if(scanf("%d", &n2) != 1 ){

        printf("Valor Incorrecto!!\n");
        return 1;
    }

    soma = n1 + n2; 
    
    printf("A soma dos numeros %d + %d e: %d\n\n", n1, n2, soma);

    sub = n1 - n2;

    printf("A subtracao dos numeros %d - %d e: %d\n\n", n1, n2, sub);

    prod = n1 * n2;

    printf( "O produto dos numeros %d / %d e: %d\n\n",n1, n2, prod);

    return 0;

}

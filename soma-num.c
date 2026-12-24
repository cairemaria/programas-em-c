#include <stdio.h>

int main(){

    int num, total = 0, soma = 0;

  
   
   
    do {


         printf("Digite o numero  somar: ");
         if(scanf("%d", &num) != 1){
        
            printf("Valor invalido!!\n");

         return 1;
}

        soma = soma + num;
        total++;


} while (num != 0);
       
    
    printf("Soma numeros: %d\n", soma);
    printf("Total de numeros: %d\n", --total);
    return 0 ;


 }   
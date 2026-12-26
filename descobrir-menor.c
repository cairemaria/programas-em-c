#include <stdio.h>
#include <stdlib.h>


int DescobrirMenor(int a, int b){


    if(a < b){
        return a;

    }else{

        return b;

    }

} 
    int main(){
    
        int x, y;

        printf("Digite o primeiro n: ");
        if(scanf("%d", &x) !=1){

            printf("Valor invalido!!\n");

            return 1;
        }

        printf("Digite o segundo n: ");
        if(scanf("%d", &y) !=1){

            printf("Valor invalido!!");
            return 1;

        }


      int menor = DescobrirMenor(x, y);

        printf("O menor: %d\n", menor);

        return 0;

}

// Primeiros programas em C

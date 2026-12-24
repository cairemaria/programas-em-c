#include <stdio.h>
#include <math.h>


int main(){
    int num, tab;
    
    printf("Que tabuada gostarias saber: ");
    if(scanf("\n%d", &num) != 1){

        printf("Valor Invalido!!\n");
        return 1;
    }

    for( int i = 1; i <= 12; i++){

        tab = num * i;
        printf("%d x %d = %d\n", num, i, tab);
    } 

    return 0;

}
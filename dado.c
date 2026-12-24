#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main(){ 

    srand(time(NULL));

    int dado = (rand() % 6 ) + 1;

    printf("Saiu o numero: %d\n", dado );

    return 0;

}
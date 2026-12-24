#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int  GerarNumero(void){


     int num = (rand()  % 100) + 1;

     return num;
}
 



int LerPalpites(int num){

   int tentativa = 0;
   int contagem = 0;


   do{
      
   printf("Adivinha o valor: ");
   if(scanf("%d", &tentativa) != 1){

      printf("Valor Invalido!!\n");

      return 1;
   }

   getchar();

   contagem++;

   if(tentativa > num){
    
      printf("Muito Alto!!\n");

   }else if(tentativa < num){
    
      printf("Muito Baixo!!\n");

   }else{

      printf("Acertaste!!");
   }
    


}while(tentativa != num && contagem < 5);

if(tentativa != num){

   printf("Atingiu o limite de tentativas\n");
   
}
   return tentativa;

}



int main(void){
   
   srand(time(NULL));

   
   int escolhido = GerarNumero();
   int verifica = LerPalpites(escolhido);
    

   printf("\n",verifica);
   return 0;

}
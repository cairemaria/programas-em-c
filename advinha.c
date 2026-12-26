#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int  GerarNumero(void){


     int num = (rand()  % 100) + 1;

     return num;
}
 



int LerPalpites(int num){

   int tentativa;
   int contagem = 0;


   do{
      
   printf("Adivinha o valor de 1-100: ");  
      
   int lidos = scanf("%d", &tentativa);


   if(lidos == EOF){
      exit(EXIT_FAILURE);

   }
        int c;                       // limpa o resto da linha
   
        while ((c = getchar()) != '\n' && c != EOF)
            ;

            if(lidos != 1){

               printf("Valor invalido!!\n");
               continue;

            }

    
   if(tentativa < 1 || tentativa > 100){
         printf("Numero fora do intervalo!!\n");
      
         continue;
      } 
      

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
    

   printf("%d\n",verifica);
   return 0;

}

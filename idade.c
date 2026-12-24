#include <stdio.h>

int main(void){
int idade = 0;

	printf("Que idade tens?:"); 
	if(scanf("%d", &idade) != 1){
	printf("Valor Invalido!!\n");
	return 1;
}

	printf("Em 2027 faras %d anos ou ja o fizeste\n ", idade + 1 );
	return 0;

}





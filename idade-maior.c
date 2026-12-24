#include <stdio.h>

int main(){

    int id;

	printf("Digite a Idade: ");
	if(scanf("%d", &id) != 1){

	printf("Valor incorrecto!!\n");
	return 1;

}

	if(id >= 18 && id <= 65){

	printf("Idade ativa\n");

}else if ( id < 12 || id > 65){


	printf("Desconto\n");

}
	return 0;

}
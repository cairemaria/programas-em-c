#include <stdio.h>

int main(){
int id;

	printf("Digite a Idade: ");
	if(scanf("%d", &id) != 1){

	printf("Valor incorrecto!!\n");
	return 1;

}

	if(id >= 18){

	printf("Es maior de idade\n");
}
else {

	printf("Es menor de idade\n");

}
	return 0;

}

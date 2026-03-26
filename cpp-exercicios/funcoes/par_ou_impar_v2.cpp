#include <stdio.h>

int par(int a){
	return a % 2;
}
void checar(int a){
	if(a > 0 && par(a) == 0){
		printf("O numero e POSITIVO e PAR");
	}
	if(a < 0 && par(a) == 0){
		printf("O numero e NEGATIVO e PAR");
	}
	if(a == 0 && par(a) == 0){
		printf("O numero e ZERO e PAR");
	}
	if(a > 0 && par(a) != 0){
		printf("O numero e POSITIVO e IMPAR");
	}
	if(a < 0 && par(a) != 0){
		printf("O numero e NEGATIVO e IMPAR");
	}
}
int main(){
	int a;
	printf("Digite um numero: \n");
	scanf("%d", &a);
	
	checar(a);
}

#include <stdio.h>

float somar(float a, float b){
	return a + b;
}
float subtrair(float a, float b){
	return a - b;
}
float multiplicar(float a, float b){
	return a * b;
}
float dividir(float a, float b){
	return a / b;
}
void calculadora(float a, float b, char op){
	switch(op){
	case '+': 
		printf("Resultado da SOMA: %.2f\n", somar(a, b));
		break;
	case '-': 
		printf("Resultado da SUBTRACAO: %.2f\n", subtrair(a, b));
		break;
	case '*': 
		printf("Resultado da MULTIPLICACAO: %.2f\n", multiplicar(a, b));
		break;
	case '/': 
		if(b != 0){
		printf("Resultado da DIVISAO: %.2f\n", dividir(a, b));
		}
		else{
			printf("ERRO: Divisao por zero.\n");
		}
		break;
	default:
		printf("Operacao inválida.");
	}
}

int main(){
	float a, b;
	char op;
	
	printf("Calculadora\n");
	printf("Digite dois numeros e a operacao!\n");
	scanf("%f %f %c", &a, &b, &op);
	
	calculadora(a, b, op);
	
	return 0;
}

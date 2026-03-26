#include <stdio.h>

float ctof(float temp){
	return (temp * 9.0/5) + 32;
}
float ftoc(float temp){
	return (temp - 32) * 5.0/9;
}

void conversao(float temp, int con){
	switch(con){
		case 1:
			printf("A temperatura de %.2f graus Celsius em Farenheit e: \n", temp);
			printf("%.2f\n", ctof(temp));
			break;
		case 2:
			printf("A temperatura de %.2f graus Farenheit em Celsius e: \n", temp);
			printf("%.2f\n", ftoc(temp));
			break;
		default:
			printf("Conversao invalida.\n");
			break;
	}
}

int main(){
	float temp;
	int con;
	
	printf("Digite a temperatura (somente o valor)\n");
	scanf("%f", &temp);
	
	printf("Digite o tipo de conversao: \n");
	printf("1 - Celsius para Fahrenheit\n");
	printf("2 - Fahrenheit para Celsius\n");
	scanf("%d", &con);
	
	conversao(temp, con);
	
	return 0;
}

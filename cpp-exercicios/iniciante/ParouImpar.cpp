#include <stdio.h>

int main (){
	int num;
	
	printf("Digite um numero: ");
	scanf("%d", &num);
	
	if (num % 2 == 0)
		printf("par", &num);
	else
		printf("impar", &num);
	return 0;
}

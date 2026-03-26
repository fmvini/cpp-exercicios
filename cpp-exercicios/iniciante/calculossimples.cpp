#include <stdio.h>

int main(){
	int a = 0;
	int b = 0;
	printf("*** Calculos Simples ***\n");
	printf(" Digite um numero inteiro...: ");
	scanf ("%d", &a);
	printf ("Digite outro numero inteiro: ");
	scanf("%d", &b);
 
 	printf ("\n");
 	printf ("%d + %d = %d\n", a, b, a+b);
 	printf ("%d - %d = %d\n", a, b, a-b);
 	printf ("%d * %d = %d\n", a, b, a*b);
 	printf ("%d / %d = %d\n", a, b, a/b);
 	printf ("O resto da divisão de %d por %d = %d\n", a, b, a%b);
 	
 	return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main(){
	
	int numero, antecessor, sucessor;
	
	printf("Digite um numero:\n");
	scanf("%d", &numero);
	
	antecessor = numero -1;
	sucessor = numero +1;
	
	printf("o antecessor de %d e %d: \n", numero, antecessor);
	printf("o sucessor de %d e %d: \n", numero, sucessor);
	return 0;
	

	
}
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int main() {
    int numero, maior, menor;
    
    maior = INT_MIN;
    menor = INT_MAX;
    
    while(1){
    	printf("Digite um numero inteiro (Digite um negativo para sair):");
    	scanf("%d", &numero);
    	
    	if(numero<0){
    		break;
		}
		if (numero > maior){
			maior = numero;
		}
		if (numero < menor){
			menor = numero;
		}
	}
	printf("Maior numero lido %d\n", maior);
	printf("Menor numero lido %d\n", menor);
	
	return 0;
}
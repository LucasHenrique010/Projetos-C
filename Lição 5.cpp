#include <stdio.h>
#include<stdlib.h>

int main() {
    int n_final, i = 0;
    
    printf("Digite um numero inteiro:");
    scanf("%d", &n_final);
    
    if(n_final < 0){
    	printf("Deve ser um numero positivo:\n");
    	return 1;
	}
	
	while(i <= n_final){
		printf("%d\n", i);
		i++;
	}
	return 0;
}

	

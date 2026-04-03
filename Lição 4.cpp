#include <stdio.h>
#include <stdlib.h>

int main() {
	float salario, prestacao,percentual;
	
	printf("Digite o salario do trabalhador:");
	scanf("%d", &salario);
	printf("Digite a prestacao do emprestimo:");
	scanf("%d", &prestacao);
	
	percentual = (prestacao / salario)*100;
	
	printf("A prestacao representa %.2f%% do salario:\n", percentual);
	
	if(percentual>20){
		printf("Emprestimo nao concedido;\n");
	}
	else{
		printf("Emprestimo concedido:\n");
	}
	return 0;
}
    
    

    
    
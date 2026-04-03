#include <stdio.h>
#include <stdlib.h>

int main(){
	float nota_final, frequencia;
	
	printf("Digite a nota final do aluno(a):\n");
	scanf("%f", &nota_final);
	printf("Digite a frequencia do aluno(a)(%%):\n");
	scanf("%f", &frequencia);
	
	if(nota_final >5 && frequencia >75){
		printf("aluno(a) aprovado(a):\n");
	}
	else{
		printf("aluno(a) reprovado(a)");
		
	}
	return 0;
}
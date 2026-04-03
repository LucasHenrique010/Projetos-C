#include <stdio.h>
#include<stdlib.h>

int main() {
    int n_final;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n_final);

    if (n_final < 0) {
        printf("O numero deve ser positivo.\n");
        return 1; 
    }

    while (n_final >= 0) {
        printf("%d\n", n_final);
        n_final--; 
    }

    return 0;
}
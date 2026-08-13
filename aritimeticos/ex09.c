#include <stdio.h>
void main(){
    int numero;

    printf("Digite um numero inteiro:\n");
    scanf("%d", &numero);

    if(numero > 100){
        printf("Maior que 100.\n");
    } else {
        printf("Menor ou igual a 100.\n");
    }

    getch();
}
#include <stdio.h>

void main(){
    int soma = 0;

    for(int i = 0; i <= 100; i++){
        soma = soma + i;
    }

    printf("Soma: %d\n", soma);

    getch();
}
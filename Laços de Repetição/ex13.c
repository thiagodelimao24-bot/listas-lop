#include <stdio.h>

void main(){
    int num, fatorial = 1;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &num);

    for(int i = 1; i <= num; i++){
        fatorial = fatorial * i;
    }

    printf("Fatorial: %d\n", fatorial);

    getch();
}0
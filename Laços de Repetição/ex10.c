#include <stdio.h>

void main(){
    int num;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &num);

    for(int i = 0; i <= num; i += 2){
        printf("%d\n", i);
    }

    getch();
}
#include <stdio.h>

void main(){
    int num;

    do{
        printf("Digite um numero: ");
        scanf("%d", &num);
    }while(num != 4);

    getch();
}

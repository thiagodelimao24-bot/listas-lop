#include <stdio.h>
void main(){
    int idade;

    printf("Digite a idade:\n");
    scanf("%d", &idade);

    if(idade < 12){
        printf("Crianca.\n");
    }
    else if(idade >= 12 && idade < 18){
        printf("Adolescente.\n");
    }
    else{
        printf("Adulto.\n");
    }

    getch();
}
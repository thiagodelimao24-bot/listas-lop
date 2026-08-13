#include <stdio.h>
void main(){
    float nota1, nota2, nota3, media;

    printf("Digite a primeira nota:\n");
    scanf("%f", &nota1);

    printf("Digite a segunda nota:\n");
    scanf("%f", &nota2);

    printf("Digite a terceira nota:\n");
    scanf("%f", &nota3);

    media = (nota1 + nota2 + nota3) / 3;

    if(media >= 7){
        printf("Aprovado.\n");
    }
    else if(media >= 5 && media < 7){
        printf("Recuperacao.\n");
    }
    else{
        printf("Reprovado.\n");
    }

    getch();
}
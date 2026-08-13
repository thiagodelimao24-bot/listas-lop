#include <stdio.h>
void main(){
    int anoNascimento, anoAtual, idade;

    printf("Digite o ano de nascimento:\n");
    scanf("%d", &anoNascimento);

    printf("Digite o ano atual:\n");
    scanf("%d", &anoAtual);

    idade = anoAtual - anoNascimento;

    if(idade >= 16){
        printf("Pode votar.\n");
    }
    else{
        printf("Nao pode votar.\n");
    }

    getch();
}

#include <stdio.h>
void main(){
    char turno;

    printf("Digite o turno (M/V/N):\n");
    scanf(" %c", &turno);

    if(turno == 'M' || turno == 'm'){
        printf("Bom dia.\n");
    }
    else if(turno == 'V' || turno == 'v'){
        printf("Boa tarde.\n");
    }
    else if(turno == 'N' || turno == 'n'){
        printf("Boa noite.\n");
    }
    else{
        printf("Turno invalido.\n");
    }

    getch();
}
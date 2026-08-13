#include <stdio.h>

int main() {
    char nomes[5][50];

    for(int i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i+1);
        scanf("%s", nomes[i]);
    }

    printf("\nNomes digitados:\n");
    for(int i = 0; i < 5; i++) {
        printf("%s\n", nomes[i]);
    }

    return 0;
}
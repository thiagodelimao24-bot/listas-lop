#include <stdio.h>
#include <string.h>

int main() {
    char nomes[5][50], temp[50];

    for(int i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i+1);
        scanf("%s", nomes[i]);
    }

    // ordenação alfabética
    for(int i = 0; i < 5; i++) {
        for(int j = i+1; j < 5; j++) {
            if(strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(temp, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], temp);
            }
        }
    }

    printf("\nNomes em ordem alfabetica:\n");
    for(int i = 0; i < 5; i++) {
        printf("%s\n", nomes[i]);
    }

    return 0;
}
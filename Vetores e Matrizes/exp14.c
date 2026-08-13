#include <stdio.h>

int main() {
    int v[10], maior, menor;
    int posMaior = 0, posMenor = 0;

    for(int i = 0; i < 10; i++) {
        printf("Digite o numero %d: ", i+1);
        scanf("%d", &v[i]);

        if(i == 0) {
            maior = menor = v[i];
        } else {
            if(v[i] > maior) {
                maior = v[i];
                posMaior = i;
            }
            if(v[i] < menor) {
                menor = v[i];
                posMenor = i;
            }
        }
    }

    printf("\nMaior: %d (posicao %d)\n", maior, posMaior);
    printf("Menor: %d (posicao %d)\n", menor, posMenor);

    return 0;
}
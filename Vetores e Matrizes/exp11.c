#include <stdio.h>

int main() {
    int v[10], temp;

    for(int i = 0; i < 10; i++) {
        printf("Digite o numero %d: ", i+1);
        scanf("%d", &v[i]);
    }

    // ordenação crescente
    for(int i = 0; i < 10; i++) {
        for(int j = i+1; j < 10; j++) {
            if(v[i] > v[j]) {
                temp = v[i];
                v[i] = v[j];
                v[j] = temp;
            }
        }
    }

    printf("\nOrdem crescente:\n");
    for(int i = 0; i < 10; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}
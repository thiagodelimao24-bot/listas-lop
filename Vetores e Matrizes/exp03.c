#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int v[25], maior, pos=0;

    srand(time(NULL));

    for(int i=0;i<25;i++){
        v[i] = rand()%101;
        printf("%d ", v[i]);

        if(i==0 || v[i] > maior){
            maior = v[i];
            pos = i;
        }
    }

    printf("\nMaior: %d na posicao %d", maior, pos);
    return 0;
}
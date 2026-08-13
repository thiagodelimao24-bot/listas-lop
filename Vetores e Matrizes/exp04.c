#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int m[5][5], menor, lin=0, col=0;

    srand(time(NULL));

    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            m[i][j] = rand()%101;
            printf("%3d ", m[i][j]);

            if(i==0 && j==0 || m[i][j] < menor){
                menor = m[i][j];
                lin = i;
                col = j;
            }
        }
        printf("\n");
    }

    printf("Menor: %d em [%d][%d]", menor, lin, col);
    return 0;
}
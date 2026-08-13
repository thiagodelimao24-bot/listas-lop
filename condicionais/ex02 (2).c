#include <stdio.h>

int main() {
    float peso, excesso, multa;
    
    // Entrada
    printf("Digite o peso dos peixes (kg): ");
    scanf("%f", &peso);

    // Cálculo
    if (peso > 50) {
        excesso = peso - 50;
        multa = excesso * 4;
    } else {
        excesso = 0;
        multa = 0;
    }

    // Saída
    printf("\nPeso total: %.2f kg\n", peso);
    printf("Excesso: %.2f kg\n", excesso);
    printf("Multa: R$ %.2f\n", multa);

    return 0;
}
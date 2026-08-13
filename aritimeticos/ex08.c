#include <stdio.h>

int main() {
    float valor, valorFinal;

    printf("Digite o valor da compra: ");
    scanf("%f", &valor);

    if (valor > 500) {
        valorFinal = valor - (valor * 0.10);
    } 
    else if (valor > 200 && valor <= 500) {
        valorFinal = valor - (valor * 0.05);
    } 
    else {
        valorFinal = valor;
    }

    printf("O valor final da compra é: %.2f\n", valorFinal);

    return 0;
}
#include <stdio.h>

int main() {
    float valor, total = 0;
    float desconto, valorDesconto, totalPagar;
    int i;

    // Entrada de vários valores (ex: 5 itens)
    for(i = 1; i <= 5; i++) {
        printf("Digite o valor do produto %d: ", i);
        scanf("%f", &valor);
        total = total + valor;
    }

    // Mostrar total
    printf("\nTotal da compra: R$ %.2f\n", total);

    // Entrada do desconto
    printf("Digite a porcentagem de desconto: ");
    scanf("%f", &desconto);

    // Cálculo
    valorDesconto = total * (desconto / 100);
    totalPagar = total - valorDesconto;

    // Saída
    printf("Valor do desconto: R$ %.2f\n", valorDesconto);
    printf("Total a pagar: R$ %.2f\n", totalPagar);

    return 0;
}
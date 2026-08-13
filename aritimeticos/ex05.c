#include <stdio.h>

int main() {
    float salario, novoSalario;

    printf("Digite o salario do funcionario: ");
    scanf("%f", &salario);

    if (salario <= 1800) {
        novoSalario = salario + (salario * 0.15);
    } else {
        novoSalario = salario + (salario * 0.10);
    }

    printf("O novo salario é: %.2f\n", novoSalario);

    return 0;
}
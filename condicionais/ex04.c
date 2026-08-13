#include <stdio.h>

int main() {
    float valorHora, horasMes;
    float salarioBruto;
    float ir, inss, sindicato;
    float salarioLiquido;

    // Entrada
    printf("Quanto voce ganha por hora: ");
    scanf("%f", &valorHora);

    printf("Numero de horas trabalhadas no mes: ");
    scanf("%f", &horasMes);

    // Cálculo do salário bruto
    salarioBruto = valorHora * horasMes;

    // Descontos
    ir = salarioBruto * 0.11;
    inss = salarioBruto * 0.08;
    sindicato = salarioBruto * 0.05;

    // Salário líquido
    salarioLiquido = salarioBruto - (ir + inss + sindicato);

    // Saída
    printf("\n+ Salario Bruto : R$ %.2f\n", salarioBruto);
    printf("- IR (11%%) : R$ %.2f\n", ir);
    printf("- INSS (8%%) : R$ %.2f\n", inss);
    printf("- Sindicato (5%%) : R$ %.2f\n", sindicato);
    printf("= Salario Liquido : R$ %.2f\n", salarioLiquido);

    return 0;
}
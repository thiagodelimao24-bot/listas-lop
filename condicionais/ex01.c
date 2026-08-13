#include <stdio.h>

int main() {
    char nome[50];
    float peso, altura, imc;

    // Entrada de dados
    printf("Digite seu nome: ");
    scanf("%s", nome);

    printf("Digite seu peso (kg): ");
    scanf("%f", &peso);

    printf("Digite sua altura (m): ");
    scanf("%f", &altura);

    // Cálculo do IMC
    imc = peso / (altura * altura);

    // Saída
    printf("\nNome: %s\n", nome);
    printf("IMC: %.2f\n", imc);

    // Classificação
    if (imc < 18.5) {
        printf("Classificacao: Abaixo do peso\n");
    } else if (imc <= 24.9) {
        printf("Classificacao: Peso normal\n");
    } else if (imc <= 29.9) {
        printf("Classificacao: Sobrepeso\n");
    } else if (imc <= 34.9) {
        printf("Classificacao: Obesidade grau I\n");
    } else if (imc <= 39.9) {
        printf("Classificacao: Obesidade grau II\n");
    } else {
        printf("Classificacao: Obesidade grau III\n");
    }

    return 0;
}
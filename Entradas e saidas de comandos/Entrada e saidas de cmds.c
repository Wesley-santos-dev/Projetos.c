#include <stdio.h>

int main () {

    int idade, Matricula;
    float altura;
    char nome[50];

    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Digite sua altura: ");
    scanf("%f", &altura); 

    printf("Digite seu nome: ");
    scanf(" "); 
    fgets(nome, 50, stdin);

    printf("Digite sua Matricula: ");
    scanf("%d", &Matricula);
    printf("\n--- RESULTADO ---\n");
    printf("Nome do aluno: %s", nome); 
    printf("Matricula: %d\n", Matricula);
    printf("idade %d - altura %.2f\n", idade, altura); 

    return 0;
}
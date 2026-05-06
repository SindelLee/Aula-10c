// Aula 10C notas
#include <stdio.h>
int main() {

    float notas[4];
    int i;

    // Ler as notas
    for(i = 0; i < 4; i++) {
        printf("Digite a nota: ");
        scanf("%f", &notas[i]);
    }

    // Mostrar as notas
    printf("\nNotas do aluno:\n");

    for(i = 0; i < 4; i++) {
        printf("%.2f\n", notas[i]);
    }

    return 0;
}
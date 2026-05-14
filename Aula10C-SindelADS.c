// Nome Disciplina e Media Aula 10C
#include <stdio.h>
int main() {

    char nome[50];
    char disciplina[50];
    float nota1, nota2, nota3, media;

    printf("Digite o nome do aluno: ");
    scanf("%s", nome);

    printf("Digite o nome da disciplina: ");
    scanf("%s", disciplina);

    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);
//conta
    media = (nota1 + nota2 + nota3) / 3;

    printf("\n%s obteve %.1f pontos na media da disciplina %s.",
           nome, media, disciplina);


    return 0;
    
}
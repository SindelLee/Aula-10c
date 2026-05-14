// Nome Disciplina e Media Aula 10C
#include <stdio.h>
int main() {

    char senha[20];
    int tamanho = 0;
    
    printf("Digite a senha: ");
    scanf("%8s", &senha);
    
    
    for (int i = 0; senha[i] != '\0'; i++){
        tamanho ++ ;
    }
        if (tamanho >= 8){
            printf("Senha válida\n");
        } else {
            printf("Senha inválida\n");
            printf("\n \n necessário pelo menos 8 elementos! ");
        }
    
    return 0;
    
}
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

void desenhar_arvore(int numero);

int pedir_numero();

int main(){

    int numero = 0;
    numero = pedir_numero();
    desenhar_arvore(numero);

}

int pedir_numero(){
    int numero = 0;
    printf("digite um numero impar para formar base da arvore.\n");
    scanf("%d", &numero);
    while (!(numero % 2)){
        printf("Seu numero eh invalido, digite um numero impar para a base da arvore:\n");
        scanf("%d", &numero);
    }
    printf("Arvore de natal com base %d:\n", numero);
    return numero;
}

void desenhar_arvore(int numero){
    int espace = 0;
    for (int asteriscos = 1; asteriscos <= numero; asteriscos = asteriscos + 2){
        espace = (numero - asteriscos)/2;
        for (int i = 1; i <= espace; i++){
            printf(" ");
        }
        for (int i = 1; i<= asteriscos; i++){
            printf("*");
        }
        for (int i = 1; i <= espace; i++){
            printf(" ");
        }
        printf("\n");
    }

    int tamanho_caule = 2;
    int espacos_caule = (numero - 1) / 2;

    for (int i = 1; i <= tamanho_caule; i++){
        for (int i = 1; i <= espacos_caule; i++){
            printf(" ");
        }
        printf("*");
        printf("\n");
    }
}

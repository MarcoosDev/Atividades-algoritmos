#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

bool Impar(int num){
    return (num % 2 != 0);
}

int main(){

    int num_linhas = 0, espacos = 0;
    bool impar = false;
    printf("Numero de colunas:\n");
    scanf("%d", &num_linhas);
    impar = Impar(num_linhas);

        for (int asteriscos = 1; asteriscos <= num_linhas; asteriscos = asteriscos +2){
            espacos = (num_linhas - asteriscos)/2;

            for (int i = 1; i <= espacos; i++){
                printf(" ");
            }

            for (int i = 1; i <= asteriscos; i++){
                printf("*");
            }

            for (int i = 1; i <= espacos; i++){
                printf(" ");
            }

        printf("\n");

        }

        for (int asteriscos = num_linhas - 2; asteriscos >= 1; asteriscos = asteriscos - 2) {
            espacos = (num_linhas - asteriscos)/2;

            for (int i = 1; i <= espacos; i++){
                printf(" ");
            }
            for (int i = 1; i <= asteriscos; i++){
                printf("*");
            }
            for (int i = 1; i <= espacos; i++){
                printf(" ");
            }

        printf("\n");
    }
}
    




#include <stdlib.h>
#include <stdio.h>

int main(){

    int num_asteriscos = 0;
    scanf("%d", &num_asteriscos);

    if (num_asteriscos > 0){
        for (int i = 1; i <= num_asteriscos; i++){
            for (int j = 1; j <= i; j++){
                printf("*");
            }

        printf("\n");

        }
        for (int i = 1; i <= num_asteriscos; i++){
            for (int j = i; j <= num_asteriscos - 1 ; j++){
                printf("*");
            }

        printf("\n");

        }
    }
    else{
        printf("ERRO: o numero precisa ser um inteiro maior que 0");
    }




}

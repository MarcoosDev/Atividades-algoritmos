#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){

    float resultado = 0, numero_escolhido = 0;
    int opcao_escolhida = 0;
    bool sair = false, divisivel = false;;

    printf("\nEscolha um numero:\n");
    scanf("%f", &resultado);

    while (sair == false){
        printf("\nEscolha uma operacao:\n1-Soma \n2-Subtracao \n3-Multiplicacao \n4-Divisao \n5-Encerrar\n");
        scanf("%d",&opcao_escolhida);

        if (opcao_escolhida != 5){

            if (opcao_escolhida <= 4){
                printf("\nCerto, escolha outro numero:\n");
                scanf("%f", &numero_escolhido);
            }

            switch(opcao_escolhida){
                case 1: resultado = resultado + numero_escolhido; break;
                case 2: resultado = resultado - numero_escolhido; break;
                case 3: resultado = resultado * numero_escolhido; break;
                case 4: {
                    do{
                        if (numero_escolhido == 0){
                            printf("Numeros menores ou iguais a 0 sao invalidos.\nEscolha outro numero:\n");
                            scanf("%f", &numero_escolhido);
                            divisivel == false;
                        }
                        else{
                            divisivel == true;
                        }
                    }
                    while (divisivel == true);
                    resultado = resultado / numero_escolhido;

                    divisivel = false;

                    break;

                }
                default: printf("\nOpcao invalida, escolha uma a seguir:\n"); break;
            }
        printf("\n\nValor ate agora: %f\n\n", resultado);
        }
        else{
            sair = true;
        }
    }
    printf("\n\nO resultado final eh: %f\n", resultado);
}

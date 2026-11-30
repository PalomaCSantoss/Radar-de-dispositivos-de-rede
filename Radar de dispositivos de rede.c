#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	int dispositivo;
	int resposta;
	int cont;
	int quantidade[10];
    float ativo= 0;
    float inativo= 0;
    float resultado;
    
    printf("Qual a quantidade de dispositivos que voce deseja verificar? (1-10)\n");
    scanf("%i", &dispositivo);

    while (dispositivo < 1 || dispositivo > 10) {
        printf("\nEste dispositivo nao existe :(\n");
        printf("\nDeseja procurar uma nova quantidade? (1-sim/2-nao)\n");
        scanf("%i", &resposta);

        if (resposta == 1) {
            printf("Qual a quantidade de dispositivos que voce deseja verificar? (1-10)\n");
            scanf("%i", &dispositivo);

        } else if (resposta == 2) {
            printf("Encerrando programa...");
            return 0;
        }
    }

    printf("\nDispositivos encontrados!\n");

    for (cont = 0; cont < dispositivo; cont++) {
        printf("\nQual o estado do %io dispositivo? (1-ativo/0-inativo)\n", cont + 1);
        scanf("%i", &quantidade[cont]);
    while (quantidade[cont] !=0 && quantidade[cont]!=1){
        	printf("\nOpcao invalida!\n");
        	printf("\nQual o estado do %io dispositivo? (1-ativo/0-inativo)\n", cont + 1);
        	scanf("%i", &quantidade[cont]);
		}
    }
	for (cont =0;cont < dispositivo; cont++){
		if (quantidade[cont] == 1){
			ativo++;
		}else if (quantidade[cont] == 0){
			inativo++;
		}
	}
	resultado = ativo/dispositivo*100;
	printf("\nEstado dos dispositivos analisados: ");
	for (cont = 0; cont < dispositivo; cont++){
		printf("%i ",quantidade[cont]);
	}
	printf("\nQuantidade de dispositivos ativos : %.0f",ativo);
	printf("\nQuantidade de dispositivos inativos : %.0f",inativo);
	printf("\nPercentual de dispositivos disponiveis :%.2f", resultado);
	if(inativo >=2){
		printf("\nALERTA!! Existem dois ou mais dispositivos indisponiveis");
	}
	
    return 0;
}
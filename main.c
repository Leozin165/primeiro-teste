#include <stdio.h>

int main(){

    int num1, acu, rep, num2;

    //digita quantas vezes o for vai se repetir
    printf("Digite quantos numeros serao digitados: ");
    scanf("%d",&rep);

    //dando valor as variaveis, prever erros
    acu = 1;
    num1 = 0;
    num2 = 0;

    //fora do for para nao ficar se repetindo
    printf("digite o numero:\n");

    for (int i = 1; i <= rep; i++) {

        //guardar o numero para conseguir inserir o proximo
        num2 = num1;

        //digitar os numeros
        scanf("%d",&num1);

        //acumuladora vai somar 1 todas vezes que o proximo numero for maior que o anterior
        if (num2 > num1) {
            acu += 1;
        }
    }

    //logica para saber em que ordem esta a sequencia
    if (acu == 1) {
        printf("a sequencia ta em ordem crescente");
    }else if(acu == rep){
        printf("a sequencia ta em ordem decrescente");
    }else if(acu != 1 && acu != rep){
        printf("esta sem ordem");
    }

    return 0;
}
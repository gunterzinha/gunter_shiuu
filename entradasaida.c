#include <stdio.h>

int main (){
    int idade;
    float altura ;
    char opcao;
    char nome[20];
    // sintaxe scanf
    //scanf("formato1" "formato2", &varialvel1, variavel2, ...);
    
    printf ("digitei sua idade: ");
    scanf("%d", &idade);
    printf ("a idade é: %d \n", idade);

    printf ("digite sua altura: ");
    scanf ("%f", &altura);
    printf ("a altura é: %.2f \n", altura);

    printf ("digite seu nome: ");
    scanf ("%s", nome);
    printf ("nome é: %s \n", nome);

    printf ("digite a opção: ");
    scanf (" %c", &opcao);
    printf ("a opção é: %c \n", opcao);
    
    /*
    prinf("%formato1 %formato2 %formato3", variavel1, variavel2, variavel3)
    
    %d: Imprime um inteiro no formato decimal.
    %i: Equivalente a %d
    %f: Imprime um número de ponto flutuante no formato padrão.
    %e: Imprime um número de ponto flutuante na notação científica.
    %c: Imprime um único caractere.
    %s: Imprime uma cadeia (string) de caracteres.
    */
}
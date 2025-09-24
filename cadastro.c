#include <stdio.h>

int main (){
    int idade;
    float altura;
    char nome[50];
    int matricula;


    printf ("digitei sua idade: \n");
    scanf("%d", &idade);
   
    printf ("digite sua altura: \n");
    scanf ("%f", &altura);

    printf ("digite seu nome: \n");
    scanf ("%s", &nome);

    printf ("digite a matricula: \n");
    scanf (" %d", &matricula);

    printf ("idade do aluno: %d \n",idade);
    printf ("altura do aluno: %f \n",altura);
    printf ("nome do aluno: %s \n", nome);
    printf ("matricula do aluno: %d \n",matricula);

    return 0;
    
    

}
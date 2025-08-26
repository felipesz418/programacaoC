#include <stdio.h>

   int main(){
    //declarar variaveis produto, u i estoque, float, double
    char ferramentasA[30] = "Furadeira";
    char materiaisB[30] = "Parafusadeira";

    unsigned int estoqueA = 1000;
    unsigned int estoqueB = 2000;

    float valorA = 10.50;
    float valorB = 20.40;

    unsigned int estoqueMinimoA = 500;
    unsigned int estoqueMinimoB = 2500;

    double valorTotalA;
    double valorTotalB;

    int resultadoA, resultadoB;
     
    //exibir a informações do produto
    printf("As ferramenta %s tem estoque %u e o valor unitario é R$ %.2f\n", ferramentasA, estoqueA, valorA);
    printf("As ferramenta %s tem estoque %u e o valor unitario é R$ %.2f\n", materiaisB, estoqueB, valorB);
    
    //comparações com o valor minimo de estoque
    resultadoA = estoqueA > estoqueMinimoA;
    resultadoB = estoqueB > estoqueMinimoB;

    printf("O produto %s tem estoque minimo %d\n", ferramentasA, resultadoA);
    printf("O produto %s tem estoque minimo %d\n", materiaisB, resultadoB);

    //comparações entre os valores totais dos produtos 
    printf("O valor total de A (R$ %.2f) é maior que o valor de B (R$ %.2f)? %d\n", estoqueA * valorA, estoqueB * valorB, (estoqueA * valorA) > (estoqueB * valorB) );
    

        
   }

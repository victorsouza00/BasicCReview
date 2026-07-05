#include <stdio.h>
#include <stdlib.h>

//Stack memoria automatica , gerenciada pelo compilador
void AllocExample(){
    //Alocação na stack
    int x = 10;
    char nome[50];
    //Alocanco memoria pra um inteiro
    //O malloc precisa de um cast, o malloc é umt tipo generico
    int *prt = (int*) malloc(sizeof(int));

    if (prt ==NULL)
    {
        printf("Erro de alocação de memória\n");
        return;
    }
    *prt = 20;
    printf("Valor de *prt: %d\n", *prt);

    free(prt); //Libera a memoria alocada
}

void ArrayAllocExample(){
    int n = 5;
    int *array = (int*) malloc(n * sizeof(int));
    if (array == NULL)
    {
        printf("Erro de alocação de memória\n");
        return;
    }

    for (int i = 0; i < n; i++)
    {
        array[i] = i * 10;
        printf("array[%d] = %d\n", i, array[i]);
    }
    free(array); //Libera a memoria alocada
}

void CallocExample(){
    int n = 5;
    int *array = (int*) calloc(n, sizeof(int));
    if (array == NULL)
    {
        printf("Erro de alocação de memória\n");
        return;
    }

    for (int i = 0; i < n; i++)
    {
        printf("array[%d] = %d\n", i, array[i]); //Todos os valores serão 0
    }
    free(array); //Libera a memoria alocada
    
}

int main(){
    AllocExample();
    ArrayAllocExample();
    CallocExample();
    return 0;
}
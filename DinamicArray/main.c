#include <stdlib.h>
#include <stdio.h>

int main()
{
    int linhas = 3,colunas = 3;
    //Ponteiro de ponteiro para as linhas
    //O cast(int**) significa que vamos tratar o raw que vem do malloc como ponteiro de ponteiros
    //  int x = 10;
    //  int* y = &x;
    //  int** z = &y;

    // isso é uma definição , o endereço de x(&x) é do tipo int*
    //o endereço de y(&y) é igual a int **

    // o malloc vai alugar um espaço de memoria para x endereços (ponteiros) de int
    // e o cast vai dizer como eu vou tratar isso 
    // matriz
    //   ↓
    //[  ????  |  ????  |  ????  ]     ← 3 caixas de 8 bytes cada (em 64-bit)
    //    int*     int*     int*

    // como o malloc aponta para o primeiro elemento e o primeiro elemento é um 
    // ponteiro e sabemos que endereços de ponteiros devem ser armazenados como int**
    // o tipo final é "int** matriz"

    // O retorno do malloc é um endereço , esse endereço vem generico , com o cast dizemos exatamente oque 
    // ele deverá ser , como estamos lidando com um ponteiro (varios ponterios em seguida)um endereço de ponteiro é do tipo int**, o cast vai ser exatamente para esse tipo
    //O CAST DEFINE O TIPO , cada caixa é um int* , int* é do tipo int**
    int** matriz = (int**)malloc(linhas * sizeof(int*));

    for (int i = 0; i < linhas;i++)
    {
        //agora alugamos x tamanhos de int , o cast vai dizer como vamos lidar com o endereço retornado
        // ele vem geneenrico como sabemos , alugamos varios ints , então o cast tem que ser para o tipo referente 
        // ao endereço de ints que é int*;
        matriz[i] = (int*)malloc(colunas*sizeof(int));
    }
    
    matriz[1][2] = 50;
    printf("valor de  matriz[1][2] %d\n", matriz[1][2]);

    for (int i = 0; i < linhas; i++) free(matriz[i]);
    free(matriz);
    
    return 0;
}
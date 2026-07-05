#include <stdio.h>
//Vamos usar ponteiros duplos para fazer callbacks


//Definimos o callback: uma função que recebe um int e retorna verdadeiro
int e_par(int n){
    return n % 2 == 0;
}

int maior_que_dez(int n) {
    return n > 10;
}


//Função principal que chama o callback
// a sintaxe para chamar um ponteiro para uma função é essa  int (*filtro)(int)
//Cuidado , ela precisa dos parenteses porque se não fica 
// int *filtro(int) que é igual a int* filtro(int) que significa que voce está chamando uma função 
// e que la retorna um ponteiro de um int 
void processar_array(int *arr,int tam,int (*filtro)(int)){
    for (int i = 0; i < tam; i++)
    {
        if (filtro(arr[i]))
        {
            printf("%d ", arr[i]);
        }
        
    }
    printf("\n");
}

int main()
{
    int numeros[] = {2,5,8,12,3,20};
    int tam = 6;

    printf("Números pares:");
    processar_array(numeros,tam,e_par);

    return 0;
}

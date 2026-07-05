#include <stdio.h>

struct Pessoa
{
    char nome [50];
    int idade;
    float altura;
};

int pointpoint(){
    int valor = 100;
    int *p = &valor; 

    //Se o * indica que o valor que vai ser armazenado é um endereço 
    //o ** indica que o valor será um ponteiro
    // temos assim uma variavel que armazena um ponteiro (ou um ponteiro duplo)
    // ponteiro 2 -> ponteiro1 -> valor
    int **pp = &p;

    printf("Valor direto: %d\n", valor);
    printf("Valor via p: %d\n", *p);
    printf("Valor via pp: %d\n", **pp); // Dois asteriscos para "pular" duas vezes

    return valor;
}


int main() {
    printf("Hello, World!\n");

    int valor = 42;
    

    
    int *p = &valor;
    //  & = retorna o endereço de memória da variável
    //  * = operador de desreferência, acessa o valor no endereço apontado em atribuições
    // já em expressões, obtém o valor apontado pelo ponteiro

    int arr[3] = {10, 20, 30};
    int *arrPtr = arr; // O nome do array age como um ponteiro para o primeiro elemento


    //Tem mais uma coisa muito importante 
    // int* p = &valor é a mesma coisa de int *p = &valor
    // isso é importante depois , veja o callback para entender 

    struct Pessoa pessoa;
    pessoa.idade = 25;

    struct Pessoa* pessoaPtr = &pessoa;
    pessoaPtr->altura = 1.75; // Usando o operador '->'

    //Ponteiro para ponteiros
    int x = 10;
    int* l = &x;
    int** ll = &l;







    printf("VALOR da variável: %d\n", valor);
    printf("Endereço da variável: %p\n", &valor);
    printf("Valor apontado pelo ponteiro: %d\n", *p);
    printf("Endereço armazenado no ponteiro: %p\n", &p);

    printf("Primeiro elemento do array via ponteiro: %d\n", *arrPtr);
    printf("Idade da pessoa: %d\n", pessoa.idade);
    printf("Altura da pessoa: %f\n", pessoaPtr->altura);
    printf("Endereço da struct pessoa: %p\n", pessoaPtr);
    
    printf("x = %d\n", x);

    printf("&x = %p\n", &x);

    printf("l = %p\n", l);
    printf("&l = %p\n", &l);

    printf("ll = %p\n", ll);
    printf("&ll= %p\n", &ll);

    printf("*l= %d\n", *l);
    printf("*ll = %p\n", *ll);
    printf("**ll = %d\n", **ll);

    pointpoint();



    


    return 0;
}


/*
    *p significa que o conteudo apontado por p
    (e isso vai mudar dependendo do tipo de p) 
    vai ser alterado 

    sempre que tiver * vai ser refenrete ao conteúdo e dependendo da quantidade ele desce 
    na hierarquia, não é difícil , smepre lembre do que ponteiro significam 
*/

//Aqui p é uma varaivel que armazena um endereço
void alterarValor(int *p) {
    *p = 99; // Modifica um número inteiro
}
//aqui p é uma variavel que armazena um ponteiro(uma variavel que armazena um endereço)
void alterar(int **p) {
    static int y = 99;
    *p = &y; // Modifica um endereço de memória
}

//vamos ver mais de perto uma coisa 

void teste(int **p) {
    /*
        p vai pegar o valor que está dentro de p, que no caso é um endereço->endereço
    */
}
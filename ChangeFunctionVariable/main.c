
#include <stdio.h>

void trocarAlvo( int** pointerToPointer,int* newAddress){
    *pointerToPointer = newAddress;
}


int main()
{
    int a = 10,b = 20;
    int *p = &a;

    printf("P aponta para: %d\n", *p);

    trocarAlvo(&p,&b);

    printf("P agora aponta para: %d\n", *p);

    return 0;

}

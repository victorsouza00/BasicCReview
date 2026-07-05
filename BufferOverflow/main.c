#include <stdio.h>
#include <string.h>

void vulnerable(char *input) {
    char buffer[8];  // ← tamanho: 8 bytes
    strcpy(buffer, input);
}

int main()
{
// O overflow acontece porque o computador escreve em um buffer ordem crescente de memoria 
//e a pilha cresce na ordem decrescente , o Buffer transborda pra cima e acaba sobreescrevendo 
char payload[] = "AAAAAAAAAAAAAAAA" "\x41\x41\x41\x41\x41\x41\x41\x41";

// o saved rip vai ser 0x4141414141414141 
//se quisermos executar codigo temos que usar sheelcode
//DEP/NX: O Windows impede a execução de código que esteja na área de dados (pilha). 
//Você teria que desativar o DEP ou usar uma técnica chamada ROP (Return Oriented Programming).

vulnerable(payload);
return 0;
}

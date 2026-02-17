#include <stdio.h>

#define NOME_SIZE 30

typedef struct{
    char nome[NOME_SIZE];
    int price;
} Produto;

int main(){
    Produto prod1 = {"Osvalod", 10};

    printf("%s\n", prod1.nome);

    return 0;
}

#include <stdio.h>

void lanca(int num) {
    if (num < 1)
    {
        printf("decolar!");
    }
    else
    {
        printf("%d, ", num);
        lanca(num - 1);
    }
}

int main() {
    int numero;
    printf("Informe seu número: ");
    scanf("%d" , &numero);
    lanca(numero);
}
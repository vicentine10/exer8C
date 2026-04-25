#include <stdio.h>

int potencia(int b , int e) {
    if (e == 0)
    return 1;
    return b * potencia(b , e-1);

}
    
    



int main() {
    int b , e;
    printf("Informe o número da base: ");
    scanf("%d" , &b);

    printf("Informe o número do expoente: ");
    scanf("%d" , &e);

    return printf(" O resultado da potência é: %d", potencia(b,e));
    return 0;


}
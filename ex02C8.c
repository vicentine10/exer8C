#include <stdio.h>

int somar(int n){
    if (n == 0)
    return 0;
    return n +  somar(n-1);
}
    



int main() {
    int n;
    printf("Informe o número requisitado: ");
    scanf("%d" , &n);
    return printf(" A soma dos elementos é: %d", somar(n));
    return 0;


}
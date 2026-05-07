#include <stdio.h>

int main() 
{
    int a,b,maximo;
    printf("Dame el primer número: \n");
    scanf("%d", &a);
    printf("Dame el segundo número: \n");
    scanf("%d", &b);
    maximo = (a >= b)? a : b;
    printf("El numero más grande es: %d\n", maximo);
    return 0;
}

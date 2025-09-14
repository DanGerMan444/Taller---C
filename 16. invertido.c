#include <stdio.h>
int main() {
    int n,inv=0;
    printf("Por favor ingresa un numero: ");
    scanf("%d",&n);
    while(n>0){
        inv=inv*10+n%10;
        n=n/10;
    }
    printf("El numero invertido es %d",inv);
    return 0;
}

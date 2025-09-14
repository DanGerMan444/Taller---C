#include <stdio.h>
int main() {
    int n,s=0;
    printf("Por favor ingresa un numero: ");
    scanf("%d",&n);
    while(n>0){
        s+=n%10;
        n=n/10;
    }
    printf("La suma de los digitos es %d",s);
    return 0;
}

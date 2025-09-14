#include <stdio.h>
int main() {
    int n,i,f=1;
    printf("Por favor ingresa un numero: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++) f=f*i;
    printf("El factorial es %d",f);
    return 0;
}

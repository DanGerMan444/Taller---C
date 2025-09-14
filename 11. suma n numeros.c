#include <stdio.h>
int main() {
    int n,i,s=0;
    printf("Por favor ingresa un numero: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++) s+=i;
    printf("La suma es %d",s);
    return 0;
}

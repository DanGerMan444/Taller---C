#include <stdio.h>
int main() {
    int n,i,c=0;
    printf("Por favor ingresa un numero: ");
    scanf("%d",&n);
    if(n<=1) c=1;
    for(i=2;i<n;i++){
        if(n%i==0) c=1;
    }
    if(c==0) printf("Es primo");
    else printf("No es primo");
    return 0;
}

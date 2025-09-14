#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    if(n<0 || n>100) printf("Invalida");
    else if(n>=60) printf("Aprobado");
    else printf("Reprobado");
    return 0;
}

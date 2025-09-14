#include <stdio.h>
int main() {
    int a,b;
    char op;
    printf("\n ingresa el primer numero y luego el segundo a hacer la operacion");
    printf("\n ingresa tu opcion ( +, -, *, /)");
    scanf("%d %d %c",&a,&b,&op);
    switch(op){
        case '+': printf("%d",a+b); break;
        case '-': printf("%d",a-b); break;
        case '*': printf("%d",a*b); break;
        case '/':
            if(b!=0) printf("%d",a/b);
            else printf("Error");
            break;
        default: printf("Operacion invalida");
    }
    return 0;
}

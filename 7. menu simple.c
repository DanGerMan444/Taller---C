#include <stdio.h>
int main() {
    int op,n;
    scanf("%d",&op);
    switch(op){
        case 1:
            scanf("%d",&n);
            printf("%d",n*n);
            break;
        case 2:
            scanf("%d",&n);
            printf("%d",n*n*n);
            break;
        case 3:
            printf("Salir");
            break;
        default:
            printf("Opcion invalida");
    }
    return 0;
}

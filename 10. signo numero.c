#include <stdio.h>
int main() {
    int n, s;
    printf("porfavor ingresa el numero");
    scanf("%d",&n);
    if(n>0) s=1;
    else if(n<0) s=-1;
    else s=0;
    switch(s){
        case 1: printf("Positivo"); break;
        case -1: printf("Negativo"); break;
        case 0: printf("Cero"); break;
    }
    return 0;
}

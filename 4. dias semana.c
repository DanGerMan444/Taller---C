#include <stdio.h>
int main() {
    int d;
    scanf("%d",&d);
    switch(d){
        case 1: printf("Lunes"); break;
        case 2: printf("Martes"); break;
        case 3: printf("Miercoles"); break;
        case 4: printf("Jueves"); break;
        case 5: printf("Viernes"); break;
        case 6: printf("Sabado"); break;
        case 7: printf("Domingo"); break;
        default: printf("Invalido");
    }
    return 0;
}

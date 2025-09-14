#include <stdio.h>
int main() {
    int e;
    scanf("%d",&e);
    if(e>=0 && e<=12) printf("Nino");
    else if(e>=13 && e<=17) printf("Adolescente");
    else if(e>=18 && e<=59) printf("Adulto");
    else if(e>=60) printf("Adulto mayor");
    else printf("Edad invalida");
    return 0;
}

#include<stdio.h>
int main(void){
    /*un problema que dado un arreglo de numeros buscar el elemnto mayor*/
    int a[10], x=0;
    for(int i=0;i<10;i++){
        scanf("%i", &a[i]);
        if(a[i]>x){
            x=a[i];
        }
    }
    printf("el numero mayor es: %i", x);
    return 0;
}
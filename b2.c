#include<stdio.h>
int main(void){
    int a[5],b;
        for(int x=0;x<5;x++){
            scanf("%i", &a[x]);
        }
        for(int x=0,n=4;x<3 ,;x++,n--){
            
            b=a[x];
            a[x]=a[n];
            a[n]=b;
        }
        for(int x=0;x<5;x++){
            printf("%i\n", a[x]);
        }
    return 0;
}
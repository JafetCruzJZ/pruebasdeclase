#include<stdio.h>
int main(void){
    int a[5],b,y=5;
    for(int x=0;x<5;x++){
            scanf("%i", &a[x]);
        }
    for(int x=0;x<5;x++){
            for(int x=0;x<y;x++){
                if(a[x]>a[x+1]){
                b=a[x];
                a[x]=a[x+1];
                a[x+1]=b;
                }
            }
            y--;
        }
    for(int x=0;x<5;x++){
            printf("orden:%i,", a[x]);
        }
    return 0;
}
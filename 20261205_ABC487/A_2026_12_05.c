#include <stdio.h>

int main(){
    double a, b, inti=2.54;
    
    scanf("%lf %lf", &a, &b);
    a = a * inti;

    if(a < b){
        printf("B\n");
    }else{
        printf("A\n");
    }

    return 0;
}
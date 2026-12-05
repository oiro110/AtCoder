#include <stdio.h>

int main(){
    int ans;
    double a, suu=0, moku;
    
    scanf("%lf %lf", &a, &moku);
    //printf("debug：%lf, %lf\n", a, moku);

    if(moku >= (2 * a)){
        printf("-1\n");
        return 0;
    }

    for(ans = 0; suu < moku; ans++){
        suu += a;
        a = a / 2;
        //printf("debug：%lf\n", suu);
    }

    printf("%d\n", ans);

    return 0;
}
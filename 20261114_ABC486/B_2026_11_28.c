#include <stdio.h>

int main(){
    int n, m;
    int s[128], tmp1, tmp2;
    
    scanf("%d %d", &n, &m);

    for(int i; i < n; i++){
        scanf("%d", &s[i]);
    }

    for(int i = 0; i < m; i++){
        scanf("%d %d", &tmp1, &tmp2);
        for(int j = 0; j < n; j++){
            if(s[j] == tmp1){
                s[j] = tmp2;
            }
        }
    }

    for (int i=0; i < n; i++) {
        int tmp;
        for (int j = i + 1; j < n; j++) {
            if (s[i] > s[j]) {
                tmp =  s[i];
                s[i] = s[j];
                s[j] = tmp;
            }
        }
    }

    for(int i = 0; i < n; i++){
        printf("%d ", s[i]);
    }

    return 0;
}
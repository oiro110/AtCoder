#include <stdio.h>

int main(){
    int n;
    char s[128];
    
    scanf("%d", &n);
    scanf("%s", s);
    for(int i = 0; i < n; i++){
        if(s[i] == 'A'){
            printf("Alpha ");
        }else if(s[i] == 'B'){
            printf("Bravo ");
        }else{
            printf("Charlie ");
        }
    }

    return 0;
}
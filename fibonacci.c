#include <stdio.h>
int p(int n){
    if(n == 0){
        return 0;
        
    }else if(n == 1){
        return 1;
    }else{
        return  p(n-1) + p(n-2);
    }
}

int main()
{
    int a;
    scanf("%d", &a);
    for(int i=0; i<=a; i++){
        printf("%d\t", p(i));
    }
}

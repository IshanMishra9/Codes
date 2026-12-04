#include <stdio.h>
int main()
{
    int number;
    int yo;
    printf("Enter the number: ");
    scanf("%d", &number);
    for(int i=2; i<number; i++){
        if(number % i == 0){
            yo = 1;
            break;
        }else{
            yo=0;
        }
    }
    if(yo==0){
        printf("Number is prime");
    }else{
        printf("Number is not prime");
    }
    return 0;
}

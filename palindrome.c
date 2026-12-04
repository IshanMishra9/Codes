#include <stdio.h>
int main()
{

    int num;
    int reversed = 0;
    int original;
    printf("Enter number: ");
    scanf("%d", &original);
    num = original;
    
    while (num != 0) {
        reversed = reversed * 10 + num%10;
        num = num / 10;

    }
    if (reversed == original) {
        printf("%d is a palindromic number", original);
    } else {
        printf("%d is not a palindromic number", original);
    }
 
 return 0;
}

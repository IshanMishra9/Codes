#include <stdio.h>
void swap(char* a, char* b){
    char temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int n;
    printf("Enter size of string: ");
    scanf("%d", &n);
    char string[n];
    printf("Enter string: ");
    scanf("%s", &string);
    for(int i=0; i<n/2; i++){
        swap(&string[i], &string[n-i-1]);
    }
    printf("Reversed string : %s", string);
    
}

#include <stdio.h>
#include <math.h>
int main()
{
    int num, sum;
    sum = 0;
    printf("Enter binary number length: ");
    scanf("%d", &num);
    int binary_num[num];
    printf("Enter binary number: ");
    for(int i=0; i < num; i++){
        scanf("%d", &binary_num[i]);
    }
    for(int i=0; i < num; i++){
        sum = sum + (pow(2, i) * binary_num[num - i -1]);
    }
    printf("Decimal number = %d", sum);
    return 0;
}

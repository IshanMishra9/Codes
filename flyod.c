#include <stdio.h>
int main()
{
    int row;
    int num=1;
    printf("Enter no.of rows: ");
    scanf("%d", &row);
    for(int i=0; i<row; i++) {
        for(int j=0; j<=i; j++){
            printf("%d\t", num);
            num +=1;

        }
        printf("\n");
    }
}

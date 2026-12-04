#include <stdio.h>
int swap(int* a, int* b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;

}
int main()
{
    int size, i;
    printf("Enter size:");
    scanf("%d", &size);
    int arr[size];
    for(int i=0; i<size; i++){
        printf("Enter arr[%d]:", i);
        scanf("%d", &arr[i]);
    }
    for(int i=0; i<size; i++){
        for(int j=0; j<size-1; j++){
            if(arr[j] > arr[j+1]){
            swap(&arr[j], &arr[j+1]);
        }
        
        
    }
    }
    printf("==================================\n");
    printf("The sorted version: \n");
    for(int i=0; i<size; i++){
        printf("%d\t", arr[i]);
    }
}

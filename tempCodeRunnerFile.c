#include <malloc.h>
#include <stdio.h>

int main(){
    int n=5;
    int *arr = malloc(5 * sizeof(int));

    if(arr = NULL){
        printf("Arr is null");
        return 1;
    }

    for(int i; i < n; i++){
        scanf("%d",&arr[i]);
    }

    for(int i; i <n; i++){
        printf("%d",arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}
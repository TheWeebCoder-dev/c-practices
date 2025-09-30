#include <stdlib.h>
#include <stdio.h>

int main(){
    int n=5;
    int *arr = malloc(n * sizeof(int));

    if(arr == NULL){
        printf("Arr is null");
        return 1;
    }

    printf("Enter %d digits\n",n);
    for(int i=0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    printf("here are your %d digits\n",n);
    for(int i=0; i <n; i++){
        printf("%d",arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}
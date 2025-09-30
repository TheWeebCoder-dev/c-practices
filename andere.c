#include <stdio.h>

int main(){
    int amount=43;
    int *desired_amount = &amount;
    printf("Enter a desired amount\n");
    scanf("%d",&desired_amount);
    printf("%d\n",amount);
    printf("%d\n",desired_amount);

    return 0;
}
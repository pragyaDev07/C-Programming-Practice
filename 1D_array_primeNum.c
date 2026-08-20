#include<stdio.h>
int main(){
    int arr[10], n, isPrime;

    printf("Enter the range : ");
    scanf("%d", &n);

    printf("Enter the element of the array : ");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    for(int i=0; i<n; i++){
        isPrime=0;
        for(int j=1; j<=arr[i]; j++){
            if(arr[i] % j == 0){
                isPrime++;
            }
        }
        if(isPrime == 2){
            printf("The Prime number is : %d \n", arr[i]);
        }
    }

    return 0;
}
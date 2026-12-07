#include<stdio.h>

int main(){
    int n;
    int arr[n];
    int temp;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the elements of the array: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    temp = arr[0];
    for(int i = 1; i < n; i++){
        if(arr[i] > temp){
            temp = arr[i];
        }
    }
    printf("Largest element in array is %d\n", temp);
    return 0;
}
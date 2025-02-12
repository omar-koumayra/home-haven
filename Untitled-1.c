#include <stdio.h>

// Function prototypes
int findMax(int *arr, int size);
int findMin(int *arr, int size);
int calculateSum(int *arr, int size);
void reverseArray(int *arr, int size);

int main() {
    int arr[] = {3, 1, 4, 1, 5, 9, 2, 6, 5, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    // Perform operations
    int max = findMax(arr, size);
    int min = findMin(arr, size);
    int sum = calculateSum(arr, size);
    reverseArray(arr, size);

    // Output results
    printf("Maximum value: %d\n", max);
    printf("Minimum value: %d\n", min);
    printf("Sum of all elements: %d\n", sum);
    printf("Reversed array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

// Define the functions here
int findMax(int *arr,int size){
    int max=*arr;
    for(int i=1;i<size;i++){
        if(*(arr+i)>max){
            max=*(arr+i);
        } else return max;
    }
}


int findMin(int *arr, int size){
      int min=*arr;
    for(int i=1;i<size;i++){
        if(*(arr+i)<min){
            min=*(arr+i);
        } else return min;
    }
}

int calculateSum(int *arr, int size){
    
    if(size==0) return 0;
    else return *arr+calculateSum(arr+1,size-1);
}

void reverseArray(int *arr, int size){
    for(int i=0;i<size/2;i++){
        int temp=*arr;
        *arr=*(arr+size-1);
        *(arr+size-1)=temp;
    }

}
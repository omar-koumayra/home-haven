#include<stdio.h>

int findMax(int *arr, int size);
int calculateSum(int *arr, int size);
void reverseArray(int *arr,int size);

int main(){
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int arr[size];
    for(int i=0;i<size;i++){
        printf("Enter the value of arr[%d]: ",i);
        scanf("%d",&arr[i]);
    }
    printf("The maximum is %d\n",findMax(arr,size));
printf("The sum is: %d\n",calculateSum(arr,size));
reverseArray(arr,size);
for(int i=0;i<size;i++){
    printf("%d, ",arr[i]);
}
printf("\b\b\b\b");

}


int findMax(int *arr, int size){
     int max=*arr;
    for(int i=1;i<size;i++){
        if(*(arr+i)>max){
            max=*(arr+i);
        } else return max;
    }
}


int calculateSum(int *arr, int size){
    
    if(size==0) return 0;
    else return *arr+calculateSum(arr+1,size-1);
}

void reverseArray(int *arr, int size){
    for(int i=0;i<size/2;i++){
        int temp=*(arr+i);
        *(arr+i)=*(arr+size-1-i);
        *(arr+size-1-i)=temp;
    }

}
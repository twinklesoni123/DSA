// Online C++ compiler to run C++ program online
#include <iostream>

using namespace std;

void BubbleSort(int arr[], int n){
    for (int i=0; i<n-1; i++){
        bool iswap = false;
        for (int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                  iswap = true;
            }
        }
        if(!iswap){
            return;
        }
    }
}
void printArray(int arr[], int n){
    for (int i=0; i<n; i++){
        cout << arr[i] <<" ";
    }
    cout << endl;
}


void selectionsort (int arr[], int n){
    for (int i=0; i<n-1; i++){
        int smallestIdx = i;
        for (int j=i+1; j<n; j++){
            if(arr[j] < arr[smallestIdx]){
                smallestIdx = j;
            }
            
        }
        swap(arr[i],arr[smallestIdx]);
    }
}

void insertionSort(int arr[], int n){
    for (int i=1; i<n; i++){
        int curr = arr[i];
        int prev = i-1;
        
        while(prev >= 0 && arr[prev] > curr){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev+1] = curr;
    }
}
int main() {
    // Write C++ code here
    int n = 5;
    int arr[] = {4,1,5,2,3};
    // BubbleSort(arr,n);
    insertionSort(arr,n);
    printArray(arr,n);
   

    return 0;
}

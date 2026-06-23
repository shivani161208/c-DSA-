#include<iostream>
using namespace std;

void selectionSort(int arr[], int n){
    for(int i=0; i<n; i++){
        int smallestIdx = i;
        for(int j=i+1; j<n; j++){
            if(arr[i] < arr[smallestIdx]){
                smallestIdx = j;
            }
        }
        swap(arr[i], arr[smallestIdx]);
    }
}
void printArr(int arr[], int n){
    for(int i=0; i<n; i++){
        cout << arr[i] <<" ";
    }
}
int main(){
    int arr[] = {4,1,3,2,5};
    int n =5;
    selectionSort(arr, n);
    printArr(arr, n);
    return 0;
}
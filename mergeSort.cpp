#include<iostream>
#include<vector>
using namespace std;
void mergeSort(vector<int>& A,int m,vector<int>& B,int n){
    int idx=m+n-1, i=m-1, j=n-1;
    while(i >= 0 && j >= 0){
       if(A[i] >= B[j]){
        A[idx] = A[i];
        idx--; i--;
       }else {
        A[idx] = B[j];
        idx--; j--;
       }
    }
    while(j >= 0){
        A[i] = B[j];
        idx--; j--;
    }
}
void print(vector<int>& A){
    for(int i=0; i<A.size(); i++){
        cout << A[i] <<" ";
    }
}
int main(){
    vector<int>A = {1,2,3,0,0,0};
    vector<int>B = {2,5,6};
    int m = 3, n = 3;
    mergeSort(A,m,B,n);
    print(A);
    return 0;
}
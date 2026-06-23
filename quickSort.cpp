#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int>&arr,int st,int end){
    int pivot=arr[end];
    int idx=st-1;
    for(int j=st;j<end;j++){
        if(arr[j]<=pivot){
            idx++;
            swap(arr[j],arr[idx]);
        }
    }
    idx++;
    swap(arr[end],arr[idx]);
    return idx;
}
void quickSort(vector<int>&arr,int st,int end){
    int pivot=arr[end];
   if(st<end){
      int pivIdx =partition(arr,st,end);
      quickSort(arr,st,pivIdx-1);
      quickSort(arr,pivIdx+1,end);
   }

}
int main(){
    vector<int>arr={12,31,35,8,32,17};
    int st=0,end=arr.size()-1;
    quickSort(arr,st,end);
    for(int val:arr){
        cout<<val<<" ";
    }
    cout<<endl;
    return 0;
}
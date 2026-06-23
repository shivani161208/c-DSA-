#include<iostream>
#include<vector>
using namespace std;
 
int search(vector<int>& arr,int tar){
    int n = arr.size();
    int st = 1, end =n -2;
    while(st <= end){
        int mid = st + (end - st) / 2;
        if(arr[mid] == tar){
            return mid;
        }
        if(arr[st] <= arr[mid]){
            if(arr[st] <= tar && tar >= arr[mid]){
                 end = mid -1;
            }else{
               st = mid + 1;
            }
        }else{
            if(arr[mid] <= tar && tar >= arr[end]){
                st = mid + 1;
            }else{
                end = mid -1;
            }
        }
    }
    return -1;
}
int main(){
    vector<int>arr = {3,4,5,6,7,0,1,2};
    int tar =0;
    cout << search(arr, tar) << endl;
    return 0;
}
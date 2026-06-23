#include<iostream>
#include<vector>
using namespace std;

int peakIndexInMountainArray(vector<int>& arr){
    int n = arr.size();
    int st = 0, end = n-1;
    while(st <= end){
        int mid = st + (end - st) / 2;
   
        if(arr[mid-1] < arr[mid] && arr[mid] > arr[mid+1]){
            return mid;
        }

        if(arr[mid-1] < arr[mid]){
           st = mid + 1;
        }else{
           end = mid - 1;
        }
    }
    return -1;
}
int main(){
    vector<int>arr = {0,3,8,9,6,2};
    cout <<  peakIndexInMountainArray(arr) << endl;
    return -1;

}
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isPossible(vector<int>arr, int N, int C, int minAllowedDis){// 0(N)

    int cows = 1, lastStallPos = arr[0];
    for(int i=1; i<N; i++){
        if(arr[i] - lastStallPos >= minAllowedDis){
            cows++;
            lastStallPos = arr[i];
        }
        if(cows == C){
            return true;
        }
    }
    return false;

}
int getDistance(vector<int>& arr, int N, int C){
    sort(arr.begin(), arr.end()); // NlogN
    int st = 1, end = arr[N-1] - arr[0];
    int ans = -1;
    while(st <= end){ // 0(log(Range)*N)
        int mid = st + (end - st) / 2;
        if(isPossible(arr,N,C,mid)){
            ans = mid;
            st = mid + 2;
        }else{
            end = mid - 1;
        }
    }
    return ans;
}
int main(){
    vector<int> arr= {1,2,8,4,9};
    int N = 5, C = 3;
    cout << getDistance(arr, N, C) << endl;
    return 0;
}
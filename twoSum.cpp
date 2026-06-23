
// #include<iostream>
// #include<vector>
// using namespace std;
// int twoSum(vector<int>arr, int n, int tar){
//     for(int i=0; i<n; i++){
//        int first = arr[i];
//        for(int j=i+1; j<n; j++){
//          int second = arr[j];
//          int sum=first+second;
//          if(sum == tar){
//             cout<<first<<","<<second<<endl;
//             return 1;
//            }
//         }
//     }
//     return -1;
// }
// int main(){
//     vector<int>arr={5,2,11,7,15};
//     int n=5;
//     int tar=9;
//     cout<<twoSum(arr,n,tar)<<endl;
//     return 0;
// }
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int twoSum(vector<int>arr,int n,int tar){
//     sort(arr.begin(), arr.end());
//     int st=0, end=n-1;
//     while(st < end){
//         int sum = arr[st]+arr[end];
//         if(sum == tar){
//             cout<<st<<","<<end<<endl;
//             return 1;
//         }else if(sum > tar){
//             end--;
//         }else{
//             st++;
//         }
//     }
// return -1;
// }
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
vector<int>twoSum(vector<int>arr,int tar){
    unordered_map<int,int>m;
    vector<int>ans;
    for(int i=0; i<arr.size(); i++){
        int first=arr[i];
        int sec = tar - first;
        if(m.find(sec) != m.end()){
            ans.push_back(first);
            ans.push_back(m[sec]);
            break;
        }
        m[first] = i;
    }
    return ans;
}
int main(){
    vector<int>arr={5,2,11,7,15};
    int n=5;
    int tar=9;
    vector<int>ans=twoSum(arr,tar);
    for(int val : ans){
        cout<<val<<" ";
    }
    cout<<endl;
    return 0;
}
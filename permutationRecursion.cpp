#include<iostream>
#include<vector>
using namespace std;
void getperm(vector<int>&arr,int idx,vector<vector<int>>& ans){
   if(idx==arr.size()){
    ans.push_back({arr});
    return;
   }
   for(int i=idx;i<arr.size();i++){
    swap(arr[idx],arr[i]);
    getperm(arr,idx+1,ans);
    swap(arr[idx],arr[i]);
   }
}
vector<vector<int>>perm(vector<int>&arr){
    vector<vector<int>>ans;
    getperm(arr,0,ans);
    return ans;
}
int main(){
    vector<int>arr={1,2,3};
    vector<vector<int>>result=perm(arr);
    for(auto val:result){
        for(auto ans:val){
            cout<<ans;
        }
        cout<<endl;
    }
    return 0;
}
#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<set>
using namespace std;
set<vector<int>>s;
void getAllCombinations(vector<int>&arr,int idx,int tar,vector<vector<int>>&ans,vector<int>&combin){
    if(idx==arr.size()){
        return;
    }
    if(tar==0){
        if(s.find(combin)==s.end()){
            ans.push_back(combin);
            s.insert(combin);
        }
        return;
    }
    combin.push_back(arr[idx]);
    getAllCombinations(arr,idx+1,tar-arr[idx],ans,combin);
    getAllCombinations(arr,idx,tar-arr[idx],ans,combin);
    getAllCombinations(arr,idx+1,tar,ans,combin);
}
vector<vector<int>>combinationSum(vector<int>&arr,int tar){
    vector<vector<int>>ans;
    vector<int>combin;
    getAllCombinations(arr,0,tar,ans,combin);
    return ans;
}

int main(){
    vector<int>arr={2,3,5};
    int tar=8;
    combinationSum(arr,tar);
    return 0;
}
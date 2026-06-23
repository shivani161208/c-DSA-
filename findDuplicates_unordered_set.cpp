#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
int findDuplicates(vector<int>nums){
    unordered_set<int>s;
    for(int val: nums){
        if(s.find(val) !=s.end()){
            return val;
        }
        s.insert(val);
    }
    return -1;
}
int main(){
    vector<int>arr={3,1,3,4,2};
    cout<<findDuplicates(arr)<<endl;
    return 0;
}
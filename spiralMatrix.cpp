#include<iostream>
#include<vector>
using namespace std;
vector<int>spiralMatrix(vector<vector<int>>& mat){
    int m=mat.size(), n =mat[0].size();
    int srow=0, scol=0, erow=m-1, ecol=n-1;
    vector<int>ans;
    while(srow <= erow && scol <= ecol){
        //top
        for(int i=scol; i<=ecol; i++){
            ans.push_back(mat[srow][i]);
        }
        //right
        for(int i=srow+1; i<= erow; i++){
            ans.push_back(mat[i][ecol]);
        }
        //bottom
        for(int i=ecol-1; i>=scol; i--){
            if(srow == erow){
                break;
            }
            ans.push_back(mat[erow][i]);
        }
        //left
        for(int i=erow-1; i>= srow+1; i--){
            if(scol == ecol){
                break;
            }
            ans.push_back(mat[i][scol]);
        }
        srow++; scol++; erow--; ecol--;
    }
    
    return ans;
}
int main(){
    vector<vector<int>>mat={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    vector<int>result = spiralMatrix(mat);
    for(int val: result){
        cout<<val<<" ";
    }
    cout<<endl;
   return 0;
}
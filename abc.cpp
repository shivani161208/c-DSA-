#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec={1,2,3,4,5};
   for(auto i=vec.begin(); i!=vec.end(); i++){
        cout<<*(i)<<" ";
    }
       
    for(auto i=vec.rbegin(); i!=vec.rend(); i++){
        cout<<*(i)<<" ";
    }
    
   
    return 0;
}

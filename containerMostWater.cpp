#include<iostream>
#include<vector>
using namespace std;

// Brute force Approach
int maxArea(vector<int>height){
    int n = height.size();
    int maxWater = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i != j){
                int w = j-i;
                int ht = max(height[i], height[j]);
                int currWater = w*ht;
                maxWater = max(maxWater, currWater);
            }
        }
    }
    return maxWater;
}

// Optimal Approach
int maxArea(vector<int>height){
    int n = height.size();
    int lp=0, rp=n-1;
    int maxWater = 0;
    while( lp < rp){
        int w = rp -lp;
        int ht = max(height[lp], height[rp]);
        int currWater = w*ht;
        maxWater = max(maxWater, currWater);
        height[lp] < height[rp] ? lp++ : rp--;
    }
    return maxWater;
}
int main(){
    vector<int>height = {1,8,6,2,5,4,8,3,7};
    cout << maxArea(height) << endl;
    return 0;
}
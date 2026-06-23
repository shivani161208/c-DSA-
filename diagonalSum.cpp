#include<iostream>
using namespace std;
int diagonalSum(int mat[][4],int n){
    int sum=0;
    //pd: i=j
    //sd: j=n-1-i
    for(int i=0; i<n; i++){
        sum += mat[i][i];
        if(i != n-i-1){
            sum+= mat[i][n-i-1];
        }
    }
    // for(int i=0; i<n; i++){
    //     for(int j=0; j<n; j++){
    //         if(i == j){
    //            sum += mat[i][j];
    //         }else if(j == n-1-i){
    //             sum += mat[i][j];
    //         }
    //     }
    // }
    return sum;
}
int main(){
    int mat[4][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    int n=4;
    cout<<diagonalSum(mat,n)<<endl;
    return 0;
}
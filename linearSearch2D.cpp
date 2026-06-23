#include<iostream>
using namespace std;
bool linearSearch(int mat[][3],int rows,int cols,int key){
    int i,j;
    for(i=0; i<rows; i++){
        for(j=0; j<cols; j++){
            if(mat[i][j]==key){
                cout<<"key"<<key<<"found at row:"<<i<<"& column:"<<j<<endl;
                return true;
            }
        }
    }
    return false;
}
int main(){
    int matrix[4][3]={{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
    int rows=4;
    int cols=3;
    cout<<linearSearch(matrix,rows,cols,11)<<endl;
    return 0;
}

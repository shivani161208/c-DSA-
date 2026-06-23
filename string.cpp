#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char str[]={'a','b','c','\0'};
    int arr[]={2,4,21,1};
    char str1[]="shivani";//string literals
    cout<<strlen(str1)<<endl;
    cout<<str[2]<<endl;
    cout<<arr<<endl;
    cout<<strlen(str)<<endl;
    char str2[100];
    cin>>str2;
    cout<<"output:"<<str2
    <<endl;
    return 0;
}
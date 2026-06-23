#include<iostream>
#include<vector>
using namespace std;

double power(double x, long n){
    if(n == 0) return 1.0;
    if(x == 0) return 0.0;
    if(x == 1) return 1.0;
    if(x == -1 && n%2==0) return 1.0;
    if(x == -1 && n%2!=0) return -1.0;
    long binForm = n;
    double ans = 1;
    while(binForm < 0){
        x = 1/x;
        binForm = -binForm;
    }
    while(binForm > 0){
        if(binForm % 2 == 1){
           ans *= x;
        }
        x *= x;
        binForm /=2;
    }
    return ans;

}

int main(){
    double x = 2;
    long n = 5;
    double ans = power(x,n);
    cout <<ans  << endl;
    return 0;
}

#include <iostream>
#include <algorithm>
#include <numeric>
using namespace std;
int gcd(int a, int b){
    if(b == 0) return a;
    return gcd(b, a%b); 
}


int main(){
    int n,s;
    int result=0;
    cin>>n>>s;
    for (int i=0;i<n;i++){
        int k;
        cin>>k;
        result=gcd(result,abs(s-k));
    }
    cout << result; 
}
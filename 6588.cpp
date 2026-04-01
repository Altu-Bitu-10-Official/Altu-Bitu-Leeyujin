#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    bool isPrime[1000001];
    int N=1000001;
    int n;
    for(int i = 0; i < 1000001; i++) isPrime[i] = true;
    isPrime[0] = isPrime[1] = false;

   for(int i = 2; (long long)i*i < N; i++){
        if(isPrime[i]){
            for(long long j = (long long)i*i; j < N; j += i){
                isPrime[j]=false;
            }
        }
    }
    while(cin>>n && n!=0){
        for(int a = 3; a <= n/2; a++){
            if(isPrime[a] && isPrime[n-a]){
                cout << n << " = " << a << " + " << (n-a) << "\n";
                break;
            }
           }
    }
}
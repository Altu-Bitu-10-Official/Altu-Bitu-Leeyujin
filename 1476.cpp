#include <iostream>
using namespace std;

int main(){
    int e, s, m;
    cin >> e >> s >> m;
    for(int i=1;i<=7980;i++){
        if(i% 15 == e % 15&&i % 28 == s % 28&&i% 19 == m % 19){
            cout<<i<< "\n";
            break;
        }
    }
}
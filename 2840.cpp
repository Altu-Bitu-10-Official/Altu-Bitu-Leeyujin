#include <iostream>
using namespace std;
int main(){
    int pos=0;
    int n,k;
    cin>>n>>k;
    char wheel[n];
    for(int i = 0; i < n; i++) wheel[i] = '?';
    for (int i=0;i<k;i++){
        int s; char c;
        cin >> s >> c;
        pos = ((pos - s) % n + n) % n;
        if(wheel[pos] == '?') {
            bool duplicate = false;
            for(int j = 0; j < n; j++){
                if(wheel[j] == c && j != pos){  
                    duplicate = true;
                    break;
                }
            }
                if(duplicate){
                    cout << "!\n";
                    return 0;
                }
            wheel[pos] =c;
        }
        else if(wheel[pos] != c) {
            cout << "!" << "\n";
            return 0;
        }
    }
    for(int i = pos; i < pos + n; i++){
    cout << wheel[i % n];
}
    cout<<"\n";
}
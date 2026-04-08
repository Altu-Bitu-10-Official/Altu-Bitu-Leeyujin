#include <iostream>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int m;
    unsigned int A = 0;//int는 32 비트라 20번째 비트까ㅣ 다루면 살짝 위험할거 고려해서 unsigned int로 바꿈
    cin>>m;
    for(int i=0;i<m;i++){
        string s;
        cin>>s;
        if(s == "add" || s == "remove" || s == "check" || s == "toggle"){
            int x;
            cin>>x;
            if(s == "add"){A |= (1 << x);}
            else if(s == "remove"){A &= ~(1 << x);}
            else if(s == "check"){
                if(A & (1 << x)){
                    cout<<1<< "\n";
                }
                else cout<<0<< "\n";}
            else if(s == "toggle"){A ^= (1 << x);}

        }
        else if(s=="all"||s=="empty"){
            if(s=="all"){A = (1 << 21) - 1;}
            else if(s=="empty"){A=0;}

        }
    }
}
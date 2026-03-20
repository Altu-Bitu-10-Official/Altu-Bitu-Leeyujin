#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int w, l,t,d,i;
    int a=0;
    bool die1=false,die2=false;

    cin>>w>>l>>t;
    cin>>d>>i>>a;
    int w1=w, l1=l;
    int w2=w, l2=l;
    for(int j=0;j<d;j++){
        w1+=i-(l1+a);
        if(w1<=0){
            die1=true;
            break;
        }
    }
    for(int j=0;j<d;j++){
       int diff = i - (l2 + a);
        w2 += diff;
        if(w2 <= 0){ 
            die2 = true; 
            break; 
        }
        
        if(abs(diff) > t){//abs:절댓값구하는 함수!
            l2 += (int)floor((double)diff / 2);
        }//floor: 내림함수(양수일때-소숫점 버림, 음수일떄-하나 더내려줌)
        if(l2 <= 0){ 
            die2 = true; 
            break; 
        }
    }
    if(die1){
        cout<<"Danger Diet"<< endl;

    }else{
     cout<<w1<<" "<<l<< endl;
    }
    if(die2){
        cout<<"Danger Diet"<< endl;

    }else {
    if(l - l2 > 0){
        cout << w2 << " " << l2 << " YOYO"<< endl ;
    } else {
        cout << w2 << " " << l2 << " NO"<< endl;
    }
}
}
#include <iostream>
#include <string>
#include <stack>

using namespace std;
int main(){
    ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
    string str;
    while(true){
        stack<char> s;
        getline(cin,str);
        if (str==".") return 0;
        bool ok=true;
        for(int i=0;i<str.length();i++){
            char a=str[i];
            if(a=='('||a=='['){
                s.push(a);
            }
            else if(a==')' || a==']'){
                if(s.empty()){
                    ok = false;
                    break;
                }
                if((a==')' && s.top()!='(') || (a==']' && s.top()!='[')){
                    ok = false;
                    break;
                }
                s.pop();
            }
        }
        if (ok && s.empty()) cout<<"yes\n";
        else  cout<<"no\n";
    }
    return 0;
}
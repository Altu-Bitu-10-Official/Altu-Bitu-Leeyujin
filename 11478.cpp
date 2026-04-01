#include <iostream>
#include <algorithm>
#include <set>
#include <vector>

using namespace std;

int main(){
    set<string>s;
    string t;
    cin>>t;
    for (int i=0;i<t.length();i++){
        for(int j=1;j<=t.length()-i;j++){
            s.insert(t.substr(i,j));
        }
    }
    cout<< s.size();
}
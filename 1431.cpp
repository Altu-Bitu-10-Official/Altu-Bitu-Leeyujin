#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

bool cmp(string a, string b){
    if (a.length()!=b.length()){
        return a.length()<b.length();
    }
    int sumA=0;
    int sumB=0;
    for(int i=0;i<a.length();i++){
    if(a[i]>='0'&&a[i]<='9'){
        sumA+=(a[i]-'0');
    }}
    for(int i=0;i<b.length();i++){
    if(b[i]>='0'&&b[i]<='9'){
        sumB+=(b[i]-'0');
    }}
    if(sumA!=sumB){
        return sumA<sumB;
    }
    return a < b;
}

int main(){
    vector<string>s;
    int N;
    string a;
    cin >> N;
    for (int i=0;i< N;i++){
        cin >> a;
        s.push_back(a);
    }
    sort(s.begin(), s.end(), cmp);
    for (int i = 0; i < s.size(); i++) {
    cout << s[i] << "\n";
}
}
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int main(){
    string a,b;
    cin>>a>>b;
    string result = "";
    int carry = 0;
    for(int i = 0; i < (int)max(a.length(), b.length()); i++){
        int an = i < a.length() ? (a[a.length()-1-i] - '0') : 0;
        int bn = i < b.length() ? (b[b.length()-1-i] - '0') : 0;
        int sum = an + bn + carry;
    
        carry = sum / 10;
        result += (char)('0' + sum % 10);
    }
    if(carry > 0) result += (char)('0' + carry);

    reverse(result.begin(), result.end());
    cout << result;
}
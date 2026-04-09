#include <iostream>
using namespace std;
//string::npos관련 블로그 글 참고
//https://velog.io/@supway/c-string-%ED%8A%B9%EC%A0%95-%EB%AC%B8%EC%9E%90%EC%97%B4-%EC%A1%B4%EC%9E%AC%EC%97%AC%EB%B6%80-%ED%99%95%EC%9D%B8
void move(char &col,int &row, string dir){
    if(dir.find('R')!=string::npos) col++;
    if(dir.find('L')!=string::npos) col--;
    if(dir.find('T')!=string::npos) row++;
    if(dir.find('B')!=string::npos) row--;
}
int main(){
    string kpos,spos;
    int n;
    cin>> kpos>>spos>>n;
    char kcol=kpos[0];//A
    int krow=kpos[1]-'0';//1
    char scol=spos[0];//A
    int srow=spos[1]-'0';//1
    for(int i=0;i<n;i++){
        string dir;
        cin>>dir;
        char KC=kcol;
        int KR=krow;
        move(KC,KR,dir);
        if(KC < 'A' || KC > 'H' || KR < 1 || KR > 8) continue;
            if(KC==scol&&KR==srow){
                char SC=scol;
                int SR=srow;
                move(SC,SR,dir);
                if(SC < 'A' || SC > 'H' || SR < 1 || SR > 8) continue;
                scol=SC;
                srow=SR;
            }

        kcol=KC;
        krow=KR;
        
    }
    cout<<kcol<<krow<<'\n';
    cout<<scol<<srow<<'\n';

}
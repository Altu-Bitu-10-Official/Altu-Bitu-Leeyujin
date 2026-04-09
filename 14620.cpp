#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int N[n][n];
    for(int i=0;i<n;i++){
        cout<<'\n';
        for(int j=0;j<n;j++){
            cin>>N[i][j];
            cout<<N[i][j]<<' ';
        }
        
    }
    cout<<'\n';
    int MIN[n*n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i-1<=0||j-1<=0||i+1>n||j+1>n){continue;}
            
                while( N[i][j]>=0&&N[i-1][j]>=0&&N[i][j-1]>=0&&N[i+1][j]>=0&&N[i][j+1]>=0){
                    int m=  N[i][j]+N[i-1][j]+N[i][j-1]+N[i+1][j]+N[i][j+1];
                    cout<<m;
                        for(int k=0;k<3;k++){
                            if(m<MIN[k]){
                                MIN[k]=m;
                                N[i][j]=N[i-1][j]=N[i][j-1]=N[i+1][j]=N[i][j+1]=-1;
                                break;
                            }
                        }
                }

             
        }
    }
    int result= MIN[0]+MIN[1]+MIN[2];
    cout<<result;
}
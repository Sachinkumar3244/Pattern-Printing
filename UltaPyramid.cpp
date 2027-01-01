#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter N : ";
    cin>>n;
    int nst = n*2-3, nsp = 1;
    for(int i=1;i<=n-i;i++){
        for(int j=1;j<=nsp;j++){
            cout<<" ";
        }
        for(int j=0;j<=nst;j++){
            cout<<"* ";
        }
        nst -=2;
        nsp--;
        cout<<endl;
    }
}
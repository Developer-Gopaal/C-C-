#include<iostream>

using namespace std;
int main(){
    int n;
    cout<<"No. of rows : ";
    cin>>n;
    // int a = 1;
    for(int i = 1; i<=n; i++){
        // cout<<a;
        // a+=2;
        for(int j = 1; j<=2*i-1; j+=2){
            cout<<j<<" ";
        }
        cout<<endl;
    }
    return 0;
}
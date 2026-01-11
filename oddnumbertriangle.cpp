#include<iostream>

using namespace std;
int main(){
    int n,m;
    cout<<"Enter number of rows : ";
    cin>>n;
    // cout<<"Enter number of columns : ";
    // cin>>m;
    for(int i = 1; i<=2*n-1; i++){
        for(int j = 1; j<=i; j++){
            cout <<i;
        }
        cout<<endl;
    }
    return 0;
}
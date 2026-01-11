#include<iostream>

using namespace std;
int main(){
    int n;  //, m;
    cout << "Enter No. of rows and column : ";
    cin >>n;
    // cout <<"Number of column : ";
    // cin >>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}
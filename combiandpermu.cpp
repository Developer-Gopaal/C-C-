#include<iostream>

using namespace std;
int main(){
    int n;
    cout <<"Enter n : ";
    cin>>n;
    int r;
    cout <<"Enter r : ";
    cin>>r;
    int nfact = 1;
    for(int i = 1; i<=n; i++){
        nfact *= i;
    }
    int rfact = 1;
    for(int j = 1; j<=n; j++){
        rfact *= j;
    }
    return 0;
}
#include<iostream>

using namespace std;
void display(int arr[]){
    for(int i = 0; i<=4; i++){
        cout<<arr[i]<<" ";
    }
    return; 
}
int main(){
    int arr[] = {7,8,6,5,5};
    display(arr);
    return 0;
}
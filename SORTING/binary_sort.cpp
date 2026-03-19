#include <iostream>
using namespace std;

int main(){
    int n;
    cin>> n;
    int arr[n];

    for(int i = 0; i <= n-2; i++){
        bool ifswap=false;
        for(int j = 0; j<= n-2-i; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
                ifswap=true;
            }
        }
        if(ifswap==false){
            break;
        }
    }
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
}
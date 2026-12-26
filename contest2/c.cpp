#include <iostream>
using namespace std ;

int main(){
    int n , m;
    cin >> n >> m;
    int arr[n] ;
    for(int i = 0 ; i < n ; i++){
        cin>> arr[i] ;
    }
    int min = INT_MAX ;
    for(int i = 0; i < n ; i++){
        if(arr[i] < min) min = arr[i] ;
        if((i + 1 ) % m == 0){
            cout << min << " " ;
            min = INT_MAX ;
        }
        if(n - i == 1 && min != INT_MAX) cout << min ;
    }
}
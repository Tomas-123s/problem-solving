#include <iostream>
using namespace std ;

int main(){
    int n ;
    cin >> n ;
    string test ;
    cin >> test ;
    int arr[n];
    for(int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    int firstR = 0 , firstL = 0 , res = INT_MAX;
    bool right = false ,left = false ;
    for(int i = 0 ; i < n ; i++){
        if((right == false && test[i] == 'R' && left == false)||( test[i] == 'R' && arr[i] > firstR)){
            right = true ;
            firstR = arr[i] ;
        }
        if(left == false && test[i] == 'L' && right == true){
            left = true ;
            firstL = arr[i] ;
        }
        if(left == true && right == true){
            if((firstL - firstR) / 2  < res){
                res = (firstL - firstR) / 2;
            }
            left = false ;
            right = false ;
        }
    }
    if(res == INT_MAX){
        cout << -1 ;
    }else{
        cout << res ;
    }
 }
#include <iostream>
using namespace std ;

int main(){
    int a ; 
    cin >> a ;
    if(a >= 0){
        cout << a ;
    }else{
        int b = a / 10;
        int temp = a % 10 ;
        int c = (a / 100) ;
        if((c * 10 + temp) > b){
            cout << c * 10 + temp ;
        }else{
            cout << b ;
        }
    }
}
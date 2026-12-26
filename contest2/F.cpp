#include <iostream>
using namespace std ;

int main(){
    long long test, num ;
    cin >> test ;
    long long max = 0 ;
    while(test--){
        long long res = 0 ;
        cin >> num ;
        while(num % 2 == 0){
            num /= 2 ;
            res++ ;
        }
        if(res > max) max = res ;
    }
    cout << max ;
}
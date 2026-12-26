#include <iostream>
using namespace std ;

int main(){
    int test ;
    cin >> test ;
    long long l , r ;
    while(test--){
        cin >> l >> r ;
        if(r < l){
            long temp = l ;
            l = r ;
            r = temp ; 
        }
        int deffernce = r - l + 1 ;
        long long res  = deffernce * (l + r) ;
        cout << res / 2 << endl; 
    }
}
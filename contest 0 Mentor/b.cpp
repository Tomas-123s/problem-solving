#include <iostream>
using namespace std ;

int main(){
    int test;
    cin >> test;
    while(test--){
        int n , res = 0;
        cin >> n ;
        int arr[n], freq[3] = {0} ;
        for(int i = 0 ; i < n ; i++){
            cin >> arr[i] ;
            freq[arr[i] + 1]++ ;
        }
        if(freq[0] % 2 == 1){
            res+=2 ;
        }
        res += freq[1] ;
        cout << res << endl;
    }
}
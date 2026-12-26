#include <iostream>
using namespace std ;

string prime(int x){
    if(x < 2) return "NO" ;
    if(x == 2) return "YES" ;
    if( x % 2 == 0)  return "NO" ;
        for(int i = 3 ; i * i <= x; i+= 2){
            if(x % i == 0) return "NO" ;
        }
    return "YES" ;
}

int main(){
    int n , m ;
    cin >> n >> m ;
    bool flag = false ;
    for(int i = n+1 ; i <= m ;i++ ){
        for(int j = 3 ; j <= m ; j+=2){
            if(i % j == 0 && j != m && i !=m ){
                cout <<"NO";
                return 0 ;
            }
            if(i % j == 0 && j == m && i ==m ){
                cout <<"YES" ;
            }
        }   
    }
}
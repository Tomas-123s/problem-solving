#include <iostream>
#include <vector>
using namespace std ;


int main(){
    int n , m , q ;
    cin >> n >> m >> q ;
    vector <vector<char>> arr (n,vector<char>(m,'.'));
    int r1 , c1 , r2 , c2 ;
    char x ;
    while(q--){
        cin >> r1 >> c1 >> r2 >> c2 >> x;
        if(r1 > r2){
            int temp = r1 ;
            r1 = r2 ;
            r2 = temp ;
        }
        if(c1 > c2){
            int temp = c1 ;
            c1 = c2 ;
            c2 = temp ;
        }
        for(int i = r1 - 1 ; i < r2 ; i++){
            for(int j = c1 - 1 ; j < c2 ;j++){
                arr[i][j] = x ;
            }
        }
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ;j++){
            cout << arr[i][j];
        }
        cout << endl ;
    }
}
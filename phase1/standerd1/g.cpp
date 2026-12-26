#include <iostream>
using namespace std;

int main(){
    int n , m , q ;
    cin >> n >> m >> q ;
    long long array[n][m] ;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            cin >> array[i][j] ;
        }
    }
    long long freq[n+1][m+1]={0} ;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            freq[i+1][j+1] = freq[i][j+1] + freq[i+1][j] - freq[i][j] + array[i][j] ;
        }
    }

    while(q--){
        int x1 , y1 , x2 , y2 ;
        cin >> x1 >> y1 >> x2 >> y2 ;
        cout << freq[x2][y2] - freq[x1-1][y2] - freq[x2][y1-1] + freq[x1-1][y1-1] << endl ;
    }
}
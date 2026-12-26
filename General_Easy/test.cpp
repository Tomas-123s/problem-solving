#include <iostream>
#include <cmath>
using namespace std ;

int main(){
    int test ;
    cin >> test ;
    while(test--){
        int x , y , r ;
        cin >> x >> y >> r ;
        for(int i = x - r ;i <=x + r ; i++){
            for(int j = y - r ; j <= y + r ; j++){
                if((x - i) *(x - i) + (y - j) * (y - j)== r*r){
                    cout << i <<' '<< j ;
                    goto end_test ;
                }
            }
        }
        end_test: ;
        cout <<endl ;
    }
}
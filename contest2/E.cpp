#include <iostream>
using namespace std ;

int main(){
    long long num ;
    cin >> num ;
    long long rows = num / 4 ;
    long long colom ;
    if(rows % 2 == 0){
        colom = num % 4 ;
    }else{
        int res = 3 ;
        for(int i = 0; i < 4 ; i++){
            if((rows * 4) + i == num){
                colom = res ;
                break;
            }else{
                res--;
            }
        }
    } 

    cout << rows << ' ' << colom ;
}
#include <iostream>
using namespace std ;

int main(){
    char letterr ; 
    cin >> letterr ;
    string keyboard ="qwertyuiopasdfghjkl;zxcvbnm,./";
    string test ;
    cin >> test ;
    for(int i = 0 ; i < test.length() ;i++){
        for(int j = 0 ; j < keyboard.length();j++){
            if(test[i] == keyboard[j] && letterr == 'R'){
                cout << keyboard[j - 1] ;
            }
            if(test[i] == keyboard[j] && letterr == 'L'){
                cout << keyboard[j + 1] ;
            }
        }
    }
}
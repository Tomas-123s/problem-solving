
#include <iostream>
using namespace std ;
 
int main(){
    int n , x ;
    cin >> n >> x;
    int freq[101]={0};
    int position[n] = {0} ;
    int num ;
    for(int i =0 ; i < n ;i++){
        cin >> num ;
        freq[num]++;
        if(freq[num] == 1){
            position[i] = i+1;
        }
    }
    int res = 0;
    for(int i = 0 ; i < n ; i++){
        if(position[i] != 0){
            res++;
        }
    }
    if(res < x){
        cout <<"NO";
    }else{
        cout << "YES" <<endl;
        for(int i = 0 ; i < n ; i++){
            if(position[i] != 0){
                cout << position[i] << ' ';
                x--;
            }
            if(x == 0) break;
        }
    }
}
 
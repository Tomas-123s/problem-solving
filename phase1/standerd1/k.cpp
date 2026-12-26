#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool compare(pair<int,string>a,pair<int,string>b){
    if(a.first != b.first) return a.first > b.first;

    return a.second < b.second ;
}

int main(){
    int a ;
    cin >> a ;
    vector<pair<int,string>> arr (a);
    for(int i = 0  ; i < a; i++){
        cin>>arr[i].second>> arr[i].first;
    } 
    sort(arr.begin(),arr.end(),compare);
    for(auto x : arr){
        cout << x.second<<" " << x.first << endl;
    }
}
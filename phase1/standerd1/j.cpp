#include <iostream>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

bool compare (pair<int,string> a , pair<int,string> b){
    if(a.first != b.first) return a.first > b.first;

    return a.second < b.second ;
}

int main(){
    struct student {
        int grade1 , grade2 , grade3 , grade4 ;
        int getTotal(){
            return grade1 + grade2 + grade3 + grade4 ;
        }
    };
    map<string,student> students ;
    int n ;
    cin >> n ;
    for(int i = 0 ; i < n ; i++){
        string name ;
        student s ;
        cin >> name >> s.grade1 >> s.grade2 >> s.grade3 >> s.grade4 ;
        students[name] = s ;
    }
    vector<pair<int,string>> finalGrades;
    for(auto x : students){
        finalGrades.push_back({x.second.getTotal(),x.first}) ;
    }
    sort(finalGrades.begin(),finalGrades.end(),compare) ;

    for(int i = 0 ; i < n ; i++){
        cout << finalGrades[i].second << " " << finalGrades[i].first << " " ;
        cout << students[finalGrades[i].second].grade1 << " " 
        << students[finalGrades[i].second].grade2 << " " 
        << students[finalGrades[i].second].grade3 << " " 
        << students[finalGrades[i].second].grade4 << endl ;
    }
}
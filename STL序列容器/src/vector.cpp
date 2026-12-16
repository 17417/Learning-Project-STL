#include<iostream>
#include<vector>

int main(void){
    using namespace std;
    vector<int>values;
    int val = 1;
    for(auto first = values.begin(); first < values.end(); first++){
        *first = val;
        cout<<*first;
    }
    return 0;
}
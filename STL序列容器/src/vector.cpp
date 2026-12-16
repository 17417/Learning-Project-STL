#include<iostream>
#include<vector>

int main(void){
    using namespace std;
    vector<int>values{1,2,3,4,5};
    auto first = values.begin();
    auto end = values.end();
    while(first != end){
        cout << *first << " ";
        ++first;
    }
    return 0;
}
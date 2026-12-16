#include<iostream>
#include<vector>

int main(void){
    using namespace std;
    vector<int>values{1,2,3,4,5};
    auto first1 = values.begin();
    auto end1 = values.end();
    while(first1 != end1){
        cout << *first1 << " ";
        ++first1;
    }
    cout << endl;
    auto first2 = values.rbegin();
    auto end2 = values.rend();
    while(first2 != end2){
        cout << *first2 << " ";
        ++first2;
    }
    return 0;
}
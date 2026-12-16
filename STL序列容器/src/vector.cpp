#include<iostream>
#include<vector>

int main(void){
    using namespace std;
    vector<int>values{1,2,3};
    cout<<"values容器的首个元素位置"<<values.data()<<endl;
    auto first = values.begin();
    auto end = values.end();
    //试着增加value的容量
    values.reserve(20);
    cout<<"values容器的首个元素位置"<<values.data()<<endl;
    first = values.begin();
    end = values.end();
    while(first != end){
        cout << *first;
        ++first;
    }
    return 0;
}
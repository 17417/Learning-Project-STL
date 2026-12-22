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
    cout<<endl<<values.front()<<" "<<values.back()<<endl;
    values.front() = 0;
    values.back() = 4;
    cout<<values.front()<<" "<<values.back()<<endl;
    cout<<values.at(0)<<endl;
    cout<<(values.data() + 1)<< endl;
    for(size_t i = 0; i < values.size(); i++){
        cout << values.at(i)<<" ";
    }
    cout<<endl;

    values.push_back(6);
    for(size_t i = 0; i < values.size(); i++){
        cout << values.at(i)<<" ";
    }
    cout<<endl;
    values.emplace_back(7);
    for(size_t i = 0; i < values.size(); i++){
        cout << values.at(i)<<" ";
    }
    cout<<endl;
    return 0;
}
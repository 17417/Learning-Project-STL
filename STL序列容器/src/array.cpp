#include<iostream>
//要引入array头文件
#include<array>
int main(void){
    using namespace std;
    array<int,4> values;
    for(size_t i = 0;i < values.size(); i++){
        cout<<values.at(i)<<",";
    }
    cout<<endl;
    for(size_t i = 0; i < values.size(); i++){
        cin>>values.at(i);
    }
    cout<<"起始元素是："<<*values.begin()<<endl;
    cout<<"结束元素是："<<*values.rbegin()<<endl;
    cout<<"结束元素后面一个是："<<*values.end()<<endl;
    if(!values.empty()){
        cout<<"该容器不为空"<<endl;
    }
    int n;
    cout<<"请输入要查找元素的下标"<<endl;
    cin>>n;
    cout<<values.at(n);
}
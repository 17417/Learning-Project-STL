#include<iostream>
//要引入array头文件
#include<array>
int main(void){
    using namespace std;
    array<int,5> values = {1, 2, 3, 4, 5};
    auto first = values.begin();
    auto last = values.end();
    //初始化容器

    first = values.begin();
    while(first != last){
        cout<<*first<<" ";
        ++first;
    }
}
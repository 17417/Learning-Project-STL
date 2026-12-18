#include<iostream>
//要引入array头文件
#include<array>
int main(void){
    using namespace std;
    array<int,5> values = {1, 2, 3, 4, 5};
    array<int,5> values_copy= (values);
    auto first = values.begin();
    auto last = values.end();
    //初始化容器

    first = values.begin();
    while(first != last){
        cout<<*first<<" ";
        ++first;
    }

    cout<<endl;

    first = values_copy.begin();
    last = values_copy.end();
    while(first != last){
        cout<<*first<<" ";
        ++first;
    }
    cout << endl;
    for(int i = 0; i < values.size(); i++){
        cout << values.at(i) << " ";
    }
    cout << endl;
    return 0;
}
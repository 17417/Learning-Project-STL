#include<iostream>
#include<vector>

int main(void){
    using namespace std;
    vector<char> value;
    value.push_back('S');
    value.push_back('T');
    value.push_back('L');
    printf("元素个数为：%d\n", value.size());
    for(auto i = value.begin(); i < value.end(); i++){
        cout<<*i<<" ";
    }
    cout<<endl;
    value.insert(value.begin(),'C');
    cout<<"The beginning of this vector is " << value.at(0);
    return 0;
}
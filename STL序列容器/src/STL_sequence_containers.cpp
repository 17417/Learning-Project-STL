#include<iostream>
//遍历vector容器需要引入vector头文件
#include<vector>

int main(void) {
	using namespace std;
	vector<int> v{ 1,2,3,4,5,6,7,8,9,10 };	//v被初始化为有10个元素
	cout << "第一种遍历方法" << endl;
	//size返回元素个数
	for (int i = 0; i < v.size(); ++i) {
		cout << v[i] << " ";	//像普通数组一样使用vector容器
	}
	
	//创建一个正向迭代器，当然，vector也支持其他三种定义迭代器的方式
	cout << endl << "第二种遍历方法" << endl;
	vector<int>::iterator i;
	//用!=比较两个迭代器
	for (i = v.begin(); i != v.end(); ++i) {
		cout << *i << " ";
	}

	cout << endl << "第三种遍历方法" << endl;
	for (i = v.begin(); i < v.end(); ++i) {
		cout << *i << " ";
	}

	cout << endl << "第四种遍历方法" << endl;
	i = v.begin();
	while (i < v.end()) {
		cout << *i << " ";
		i += 2;
	}

	return 0;
}
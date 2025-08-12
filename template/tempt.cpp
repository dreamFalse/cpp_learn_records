#include<iostream>
#include<stdio.h>
#include<string>
#include<string.h>

// 将参数设定为const的引用可以避免不必要的拷贝操作
template<typename T>
int compare(const T& v1, const T& v2) {
    if(v1<v2) return -1;
    if(v2>v1) return 1;
}

// typename or class, both are right. 
template<typename T> 
T  identity(T value) {
    std::cout<<value<<std::endl;
    return value;
}

// 非类型模板参数 Non-type Template Parameters
// 允许在模板中使用常量作为参数，用于在模板中定义一个常量
template<int N>
int multiplyByN(int value) {
    return value * N; 
}
// 编译器会使用字面常量的大小来替代N和M，从而实例化模板
template<unsigned N, unsigned M>
int compare(const char(&p1)[N], const char(&p2)[M]){
    return strcmp(p1, p2);
}

// 模板编译
// 模板编译指的是使用c++中的模板来生成特定类型的代码实例。
// 在c++中使用模板时，编译器不直接生成代码，在使用时根据模板参数生成对应代码。

int main()
{
    const int v1 = 10;
    const int v2 = 20;
    std::cout<<compare("hello", "mom")<<std::endl;
    // <int>此处可以省略
    std::cout<<compare<int>(v1, v2)<<std::endl;
}
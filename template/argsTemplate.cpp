#include<iostream>
#include<stdio.h>

template<typename Foo> 
Foo calc(const Foo& a, const Foo &b) 
{
    Foo tmp = a; 
    return tmp; 
}

// 默认模板实参
template <typename T, typename F = std::less<T>>
int compare(const T& v1, const T&v2, F f=F())
{
    if (f(v1, v2)) return -1;
    if (f(v2, v1)) return 1;
    return 0;
}

struct MyComparator {
    bool operator()(int a, int b) const {
        return a<b; 
    }
};

int main() 
{
    int result1 = compare(5, 10);
    int result2 = compare(5, 10, MyComparator());
}
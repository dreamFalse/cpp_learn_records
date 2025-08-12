#include<iostream>
#include<utility>

template <typename T>
void process(T&& x) {
    std::cout<<x<<std::endl;
    std::cout<<"Processing "<<__PRETTY_FUNCTION__<<std::endl;
}

template <typename T>
void forward_function(T&& arg) {
    process(std::forward<T>(arg));
}

int main() {
    int x = 42;
    forward_function(x);    // x是左值
    forward_function(42);   // 42是右值
    return 0;
}
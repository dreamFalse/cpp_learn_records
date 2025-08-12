#include<iostream>
#include<vector>
#include<utility>

class MyClass {
public:
    MyClass() = default;
    MyClass(MyClass&& other) noexcept{
        std::cout<<"Move constructor called"<<std::endl;
    }
};

int main() {
    MyClass obj1;
    MyClass obj2 = std::move(obj1); // 触发移动构造函数
    std::vector<int> vec1 = {1,2,3,4,5};
    std::vector<int> vec2 = std::move(vec1);  // 移动vec1的内容到vec2
    std::cout<<"After move, vec1 is empty: "<<(vec1.empty() ? "true":"false")<<std::endl;
    return 0;
}
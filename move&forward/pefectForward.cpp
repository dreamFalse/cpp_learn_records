#include<iostream>
#include<utility>
#include<vector>

// 1.通用工厂函数
// 完美转发在对象的构造工厂模式中尤为重要，特别是避免不必要拷贝时
class Widget {
public:
    Widget(std::string name) : name_(std::move(name)){
        std::cout<<"Widget constructed: "<<name_<<std::endl;
    }
private:
    std::string name_;
};

template <typename T, typename... Args>
T createWidget(Args&&... args){
    return T(std::forward<Args>(args)...);
}

int main() {
    auto w = createWidget<Widget>("TestWidget");
    return 0;
}

// 2.通用包装函数：在封装第三方库或现有函数时，完美转发能够显著提高代码的灵活性与复用性

// 3.延迟构造：在一些设计模式中（例如单例模式），对象的延迟构造需要完美转发来高效传递参数

// 需要注意在模板参数中，T&&并非总是右值引用，其具体类型取决于模板实例化的参数。
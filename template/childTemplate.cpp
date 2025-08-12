#include <iostream>
#include <stdio.h>

// 父类是一般类，子类是模板类
// 子类可以通过模板参数来扩展父类的功能
class Base {
    public:
        void baseFunction() {

        }
};

template <typename T> 
class Derived : public Base {
    public:
    void derivedFunction() {

    }
};


// 父类是模板类,子类是普通类
// 子类需要在定义时明确父类的模板参数


// 子类和父类都是模板类
// 子类可以继承父类并扩展其功能,且可以有不同的模板参数


// 注意事项
// 访问基类成员：在模板类中访问基类成员时，有时需要使用 this-> 或 Base<T>:: 来明确指示编译器成员是来自基类的。
// 模板参数的传递：在继承模板类时，子类需要明确父类的模板参数，或者将父类的模板参数传递给子类。
// 模板类的实例化：模板类在使用时需要提供具体的模板参数，否则编译器无法生成对应的类定义。

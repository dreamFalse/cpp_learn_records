#include <iostream>
#include<stdio.h>


// 类模板，以关键字template开始，后跟模板参数列表
template <typename T1, typename T2>
class Pair {
    private:
        T1 first;
        T2 second;
    public:
        Pair(const T1& f, const T2& s): first(f), second(s) {}

        T1 getFirst() const {return first; }
        T2 getSecond() const {return second; }
};

// 在类模板之外定义成员函数时，需要显式指定模板参数，
// 这样才能让编译器知道这个函数是属于哪个类模板的
template<typename T>
class MyContainer {
    private:
        T element;
    public:
        MyContainer(const T& elem) : element(elem) {}
        T getElement() const;
        // T getElement() const { return element; }
};
template <typename T>
T MyContainer<T>::getElement() const {
    return element;
}


// 友元
template <typename T>
class MyClass {
    public:
        MyClass(T value) : value(value) {} 
        template<typename U> 
        friend void printValue(const MyClass<U>& obj);
    private:
        T value; 
};
// 定义友元函数模板
template<typename U> 
void printValue(const MyClass<U>& obj) {
    std::cout<<"Value: "<<obj.value<<std::endl;
}

int main() 
{
    // Pair<int, double> myPair(5, 3.14);
    // std::cout<<myPair.getFirst()<<std::endl;
    MyClass<int> obj(42);
    printValue(obj);
    return 0; 
}
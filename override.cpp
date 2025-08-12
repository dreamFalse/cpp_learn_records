/*
    operator关键字
operator通常用于运算符重载的上下文，运算重载允许
定义或者扩展已有运算符的行为，以适应用户自定义类型对象
*/
#include<iostream>


class MyClass 
{
    private:
        int value;

    public:
        MyClass(int val) : value(val) {} 

        // 一元运算符重载
        MyClass operator-() const {
            return MyClass(-value);
        }

        // 二元运算符重载
        MyClass operator+ (const MyClass& other) const {
            return MyClass(value + other.value);
        }

        void display() const {
            std::cout<<"value: "<<value<<std::endl;
        }
};

// 下标运算符重载
class Vector
{
    private:
        double elements[3];
    
    public:
        Vector(){
            elements[0] = 0.0;
            elements[1] = 0.0;
            elements[2] = 0.0;
        }
        // 重载下标运算符
        double& operator[] (int index) {
            return elements[index];
        }

        void display() const {
            std::cout<<"Vector elements: ";
            for(int i=0; i<3; i++) {
                std::cout<<elements[i]<<" ";
            }
            std::cout<<std::endl;
        }
};

// int main() 
// {
//     Vector defaultVector;
//     defaultVector.display();

//     defaultVector[0] = 4.0;
//     defaultVector[2] = 6.0;

//     defaultVector.display();

//     return 0;
// }

// 函数调用运算符重载
class Functor
{
    public:
        int operator()(int x, int y) const {
            return x+y;
        }
};

int main()
{
    Functor myFunctor;
    int result = myFunctor(3,4);
    std::cout<<"Result of Functor(3,4): "<<result<<std::endl;
    return 0;
}

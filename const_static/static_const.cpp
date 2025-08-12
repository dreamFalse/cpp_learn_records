/* static 静态成员
静态成员在类声明中进行声明，但在类外进行定义和初始化。
静态成员只有一个副本，被所有属于类的对象所共享。
既可以通过类名直接访问，也可以通过实例化对象访问

静态成员函数
静态成员函数只能访问静态成员或函数
*/
#include <iostream>

class MyClass
{
    public:
        static int staticvar; 
        int var;
};

int MyClass::staticvar = 0;

/*const 成员函数
在c++中，const成员函数是指在函数声明和定义中使用const关键字修饰的成员函数
这表示在这个函数内部，不会修改对象的成员变量。
const 成员变量是指在类中声明的成员变量，其值在对象创建后不能修改。
*/
class MyClass2 {
    private:
        int value;
        const int constValue;
    public:
        // 构造函数
        MyClass2(int initialValue) :constValue(initialValue) {}

        // 普通成员函数
        void modifyValue(int newValue) {
            value = newValue;
        }

        // const 成员函数
        int getValue() const {
            return value;
        }
};
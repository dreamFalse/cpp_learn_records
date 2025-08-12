// Lambda表达式是一种在被调用的位置或作为参数传递给函数的位置
// 定义匿名函数对象的简便方法

// [capture list] (parameter list) -> return type {function body}
// capture list 是捕获列表，用于指定lambda表达式可以访问的外部变量，以及是
// 按值还是按引用方式访问。
// parameter list 是参数列表，用于表示lambda表达式的参数，可以为空
// return type 是返回值类型，用于指定lambda表达式的返回值类型
// function body 是函数体，用于表示lambda表达式的具体逻辑。

#include<iostream>

void capture_by_value() 
{
    //  capture by value 
    // 值捕获,值捕获的变量默认不能在lambda表达式中修改
    int x = 10;
    auto f = [x] (int y) -> int {return x + y; }; 
    x = 20; 
    std::cout<<f(5)<<std::endl;
}

void capture_by_reference()
{
    // 引用捕获 capture by reference 
    // 在捕获列表中使用&加变量名，表示将变量的引用传递到lambda表达式中
    int x = 10;
    auto f = [&x] (int y) -> int {return x + y; }; 
    x = 20; 
    std::cout<<f(5)<<std::endl;
}

void implicit_capture() 
{
    // 在捕获列表中使用 = 或 &,表示按值或者引用捕获lambda表达式中使用的
    // 所有外部变量.
    int x = 10;
    int y = 20; 
    auto f = [=, &y] (int z) -> int {return x+ y + z; };
    x = 30; 
    y = 40;
    std::cout<<f(5)<<std::endl;
}

void init_capture()
{
    // c++14引入的一种新的捕获方式，允许在捕获列表中使用初始化表达式
    // 从而在捕获列表中创建并初始化一个新的变量。
    int x = 10; 
    auto f = [z = x+5] (int y) -> int 
    {
        return z + y; 
    };
    x = 20; 
    std::cout<<f(5)<<std::endl;
}

int main()
{
    capture_by_value();
    capture_by_reference();
    implicit_capture();
    init_capture();
    return 0;
}

// lambda表达式虽然是一种语法糖，但它本质上是一种函数对象，重载了operator()
// 的类对象.

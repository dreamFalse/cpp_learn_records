#include<iostream>

// 栈上创建和释放：实例化为普通变量对象
// 使用 . 操作符访问变量
class Student 
{
    public:
        int id;
        std::string name;

};

// 堆上创建和释放：实例化为指针变量对象
// 使用new操作符来动态创建对象，且使用delete操作符来释放
// 通过new操作符动态分配的内存
class Student2 
{
    public:
        int id;
        std::string name;
        char* name2;
        // std::string会自动处理内存分配和释放，减少内存管理的复杂性
        // 使用char*时，需要手动分配和释放内存，以确保字符串正确存储和释放。
};

int main() 
{
    Student fhh;
    fhh.id = 1;
    fhh.name = "fenghh";

    std::cout<<"ID: "<<fhh.id<<", Name: "<<fhh.name<<std::endl;
    return 0;

    Student2 *fhh2 = new Student2();
    fhh2->id = 2;
    fhh2->name2 = "fenghh2";
    std::cout<<"ID: "<<fhh2->id<<", name"<<fhh2->name2<<std::endl;

    delete fhh2;
    return 0;
}

// free 函数不是用于释放类class对象的内存的，
// 而是用于释放malloc calloc realloc等C标准库函数分配变量的动态内存
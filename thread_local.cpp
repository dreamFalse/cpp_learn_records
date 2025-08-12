// thread_local 一般用于需要保证线程安全的函数中
#include<string>
#include <iostream>
#include<thread>

class A {
    public:
        A() {}
        ~A() {}
    
    void test(const std::string &name) {
        thread_local int count = 0;
        ++ count;
        std::cout<<name<<": "<<count<<std::endl;
    }
};

class B {
public:
    B() {}
    ~B() {}

    void test(const std::string &name) {
        static int count = 0;
        ++count;
        std::cout<<name<<": "<<count<<std::endl;
    }
};

void func(const std::string &name){
    B a1;
    a1.test(name);
    a1.test(name);
    B a2;
    a2.test(name);
    a2.test(name);
}


int main(int argc, char* argv[]){
    std::thread t1(func, "t1");
    t1.join();
    std::thread t2(func, "t2");
    t2.join();

   unsigned int thread_concurrency = std::thread::hardware_concurrency();

    // 硬件支持的最大并发数量
   std::cout<<thread_concurrency<<std::endl; 

    return 0;
}
## Template
面向对象编程OOP和泛型编程都能处理在写程序时不知类型的情况，区别在于：OOP能处理类型在程序运行之前都未知的情况，而在泛型编程中，在编译时就能获知类型。

很好的教程，代码全部来源这里
https://blog.csdn.net/a6484594/article/details/139435758

另一个教程
https://zhuanlan.zhihu.com/p/655902377 
下面是上面教程中的逆天代码,竟然能运行
#define add(T) _ADD_IMPL_ 

#define ADD_IMPL(T) \
T add(T)(T a, T b) { \
    return a + b; \
}

ADD_IMPL(int);
ADD_IMPL(float);

int main() {
    add(int) (1,2);
    add(float) (1.0f, 2.0f);
}

模板特化

https://blog.csdn.net/gatieme/article/details/50953564

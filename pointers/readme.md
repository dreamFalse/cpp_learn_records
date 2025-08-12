# 现代c++智能指针详解:原理,应用和陷阱

## 1. 对象生存周期
### 1.1 程序对象的生存期 
- 全局对象在程序启动时分配,在程序结束时销毁
- 对于局部自动对象,当我们进入其所在的程序块时被创建,在离开块时销毁
- 局部static对象在第一次使用前分配,在程序结束时销毁
- C++还支持动态分配对象。动态分配的对象的生存期与创建位置无关，需要显式进行释放。
### 1.2 动态内存管理
在C++中，动态内存管理是通过一对运算符来完成的：
- new 在动态内存中为对象分配空间并返回一个指向该对象的指针，可以选择对对象进行初始化；
- delete 接受一个动态对象的指针，销毁该对象，并释放与之关联的内存

## 2 三种智能指针
### 2.1 std::shared_ptr类
`std::shared_ptr<T>`是一个类模板，它的对象行为像指针，能够记录有多少个对象共享它管理的内存对象。可以通过`make_shared<T>`函数来创建，也可以通过拷贝或赋值另一个`shared_ptr`来创建。
### 2.1.1 什么时候使用`std::shared_ptr<T>`
通常用于一些资源创建昂贵比较耗时，需要共享资源的所有权，并且不知道最后哪个对象会释放它。

### 2.2 std::unique_ptr 类
`std::unique_ptr`具有独占性，其不能拷贝和赋值，对应的拷贝构造函数和赋值运算符函数已定义删除。
```C++
unique_ptr(const unique_ptr&) = delete;
unique_ptr& operator=(const unique_ptr&) = delete;
```
可以使用`std::move()`将一个`unique_ptr`转移给另一个`unique_ptr`或者`shared_ptr`，转移后原来的`unique_ptr`将不再拥有对内存的控制权，将变为空指针。
```C++
std::unique<int> p1 = std::make_unique<int> (0);
std::unique<int> p2 = std::move(p1);
```

## 参考文章
https://www.cnblogs.com/qiangz/p/17911186.html
https://blog.csdn.net/qq_21438461/article/details/142532830
## std::enable_shared_from_this
在现代c++编程中，智能指针std::shared_ptr 被广泛用于管理对象生命周期，以避免内存泄露和悬空指针的问题。

### 为什么需要shared_from_this
在面向对象编程中，常常需要在对象成员函数中获取指向自身的智能指针，以确保在某些操作（异步操作）期间的生命周期。std::enable_shared_from_this和shared_from_this正是为了解决这一需求而设计。

直接在类内部使用std::shared_ptr(this)可能导致多个独立的shared_ptr管理同一对象，造成引用计数不一致。std::enable_shared_from_this确保了所有的shared_ptr共享同一个引用计数。